/*
OBI 2024 - Fase 3
Problema: Amigos
Solução em O(N)

ENTENDENDO O PROBLEMA

Temos dois lados de uma mesa:
- lado A (vetor a)
- lado B (vetor b)

Cada lado tem N posições.
Em cada posição pode existir:
- 1 → há um amigo
- 0 → não há amigo

Sabemos que existem exatamente K amigos em cada lado.

Queremos parear cada amigo do lado A com um amigo do lado B,
de forma que a soma das distâncias entre as posições seja mínima.

DISTÂNCIA ENTRE DUAS POSIÇÕES

Se um amigo está na posição i e o outro na posição j,
a distância entre eles é:

    |i - j|

Ou seja, a diferença absoluta entre as posições.

OBSERVAÇÃO FUNDAMENTAL

Nunca vale a pena trocar amigos dentro do mesmo lado,
pois isso não altera a ordem relativa deles.

Logo:
A ordem dos amigos no lado A permanece.
A ordem dos amigos no lado B permanece.

Então a melhor estratégia é:
- Primeiro amigo do lado A com primeiro amigo do lado B
- Segundo com segundo
- Terceiro com terceiro
- E assim por diante

Essa estratégia é gulosa e funciona.

Como percorremos os vetores apenas uma vez,
a solução é O(N).
*/

#include <bits/stdc++.h>
using namespace std;

// Tamanho máximo permitido para N
const int MAXN = 150001;

// Vetores globais para armazenar os dois lados
int a[MAXN];
int b[MAXN];

int main() {

  int n, k;
  cin >> n >> k;

  // Leitura do lado A
  // Usamos índices de 1 até n
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }

  // Leitura do lado B
  for (int i = 1; i <= n; i++) {
    cin >> b[i];
  }

  /*
    A resposta pode ser grande.
    Se N for grande, a soma das distâncias
    pode ultrapassar o limite de um int.

    Por isso usamos long long.
  */
  long long resp = 0LL;

  /*
    pos_b vai apontar para o próximo amigo
    ainda não pareado no lado B.
  */
  int pos_b = 1;

  /*
    Percorremos o lado A da esquerda para a direita.
  */
  for (int i = 1; i <= n; i++) {

    // Se não há amigo nesta posição, ignoramos
    if (a[i] == 0) continue;

    /*
      Precisamos encontrar o próximo amigo disponível
      no lado B.

      Enquanto não encontrarmos um 1,
      avançamos pos_b.
    */
    while (b[pos_b] != 1) {
      pos_b++;
    }

    /*
      Agora temos um par:
      amigo em i (lado A)
      amigo em pos_b (lado B)

      Somamos a distância entre eles.
    */
    resp += abs(i - pos_b);

    // Avançamos para o próximo amigo do lado B
    pos_b++;
  }

  // Imprime a soma total mínima das distâncias
  cout << resp << endl;

  return 0;
}