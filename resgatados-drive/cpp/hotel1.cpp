/*
OBI 2024 - Fase 3
Problema: Hotel Nlogônia

IDEIA GERAL DO PROBLEMA

Temos:
- n dias
- p[i] = número de pessoas no dia i
- d = tamanho fixo de um intervalo especial
- w = limite máximo permitido

Queremos encontrar o MAIOR intervalo contínuo de dias [l, r]
tal que:

soma_total_do_intervalo
menos
a maior soma de um subintervalo de tamanho d dentro dele
seja menor ou igual a w.

Em outras palavras:

Dentro do intervalo escolhido, podemos "desconsiderar"
o melhor bloco de d dias (o de maior soma).
O restante não pode ultrapassar w.

ESTRATÉGIA

Usamos duas técnicas importantes:

1) Prefix Sum (somas acumuladas)
   Para calcular somas de intervalos rapidamente.

2) Two Pointers (janela deslizante)
   Para manter um intervalo [l, r] válido.

Além disso, usamos um multiset para:
- guardar as somas de todos os blocos de tamanho d
  dentro da janela atual
- acessar rapidamente o maior deles

COMPLEXIDADE

Cada inserção e remoção no multiset custa O(log N).
Cada elemento entra e sai da janela no máximo uma vez.

Total: O(N log N)
*/

#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2e5 + 10;

long long cur_tot;   // soma total da janela atual
int n, d;
long long w;

/*
Multiset que guarda todas as somas de subintervalos
de tamanho d dentro da janela atual.

Ele mantém os valores ordenados.
O maior elemento pode ser acessado com rbegin().
*/
multiset<long long> dsums;

/*
p[i]      = valor do dia i
psum[i]   = soma dos p[1] até p[i]
dsum[i]   = soma do intervalo de tamanho d
            que termina em i
*/
long long p[MAXN], psum[MAXN], dsum[MAXN];

/*
Função que verifica se o intervalo [l, r] é válido.
*/
bool good(int l, int r) {

  // Se o intervalo tem tamanho menor ou igual a d,
  // podemos ignorar tudo (é sempre válido)
  if (r - l + 1 <= d)
    return true;

  // maior subintervalo de tamanho d dentro da janela
  long long largest_dsum = *dsums.rbegin();

  /*
    Verificamos se:
    soma_total - maior_bloco_d <= w
  */
  return cur_tot - largest_dsum <= w;
}

int main() {

  cin >> n >> d >> w;

  /*
    Leitura e construção das somas acumuladas.
  */
  for (int i = 1; i <= n; i++) {

    cin >> p[i];

    // prefix sum
    psum[i] = psum[i - 1] + p[i];

    // se já temos pelo menos d elementos,
    // calculamos a soma do bloco de tamanho d
    if (i >= d) {
      dsum[i] = psum[i] - psum[i - d];
    }
  }

  /*
    Two Pointers:

    l = início da janela
    r = fim da janela
  */

  int resp = d;          // tamanho mínimo possível
  cur_tot = psum[d - 1]; // soma inicial (antes de incluir d)
  int l = 1;

  for (int r = d; r <= n; r++) {

    // adicionamos p[r] à soma total
    cur_tot += p[r];

    // adicionamos o bloco de tamanho d que termina em r
    dsums.insert(dsum[r]);

    /*
      Enquanto o intervalo for inválido,
      movemos l para a direita.
    */
    while (!good(l, r)) {

      // removemos p[l] da soma total
      cur_tot -= p[l];

      /*
        Removemos o bloco de tamanho d
        que começa em l e termina em l + d - 1.
        Esse bloco corresponde a dsum[l + d - 1].
      */
      dsums.erase(dsums.find(dsum[l + d - 1]));

      l++;
    }

    // Atualizamos a resposta com o maior tamanho encontrado
    resp = max(resp, r - l + 1);
  }

  cout << resp << endl;

  return 0;
}