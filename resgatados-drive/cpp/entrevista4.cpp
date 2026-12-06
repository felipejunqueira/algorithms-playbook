/*
OBI 2024 - Fase 3
Problema: Entrevistas de Emprego

IDEIA DESTA SOLUÇÃO

Temos N pessoas e uma matriz tabela[i][j]:

- '1' → i e j são amigos
- '0' → não são amigos

Queremos, para cada entrevista, verificar se existem
dois candidatos que pertencem ao mesmo grupo de amigos.

Nesta versão, não usamos DFS.
A ideia é definir um REPRESENTANTE para cada pessoa.

REPRESENTANTE

Para cada pessoa i, definimos:
representante[i] = o menor ID entre os amigos dela
(considerando apenas j < i).

Intuição:
Se duas pessoas pertencem ao mesmo grupo,
elas acabam tendo o mesmo representante.

Depois, em cada entrevista:
- marcamos os representantes que aparecem
- se algum representante aparecer duas vezes,
  significa que existem dois amigos na entrevista

COMPLEXIDADE

- Leitura da matriz: O(N²)
- Cálculo dos representantes: O(N²)
- Processamento das entrevistas: O(E * N)

Total: O(N² + E * N)
*/

#include <bits/stdc++.h>
using namespace std;

const int MAXN = 3001;

// Matriz de amizade
char tabela[MAXN][MAXN];

// representante[i] = representante da pessoa i
int representante[MAXN];

// candidatos da entrevista atual
int candidato[MAXN];

// vetor de marcação
bool mrk[MAXN];

int main() {

  int n;
  scanf("%d", &n);

  // Leitura da matriz de amizade
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      scanf(" %c", &tabela[i][j]);
    }
  }

  /*
    Definição dos representantes.

    Inicialmente, cada pessoa é seu próprio representante.
  */
  for (int i = 1; i <= n; i++) {

    representante[i] = i;

    /*
      Procuramos algum amigo j < i.
      Se encontrarmos, usamos o menor possível.
    */
    for (int j = 1; j < i; j++) {

      if (tabela[i][j] == '1' && representante[i] == i) {
        representante[i] = j;
      }
    }
  }

  /*
    Agora processamos as entrevistas.
  */
  int e;
  scanf("%d", &e);

  while (e--) {

    int k;
    scanf("%d", &k);

    bool possui_amigos = false;

    for (int i = 1; i <= k; i++) {

      scanf("%d", &candidato[i]);

      int rep = representante[candidato[i]];

      /*
        Se esse representante já apareceu antes,
        então dois candidatos pertencem ao mesmo grupo.
      */
      if (mrk[rep]) {
        possui_amigos = true;
      }

      mrk[rep] = true;
    }

    /*
      Limpamos as marcações
      para a próxima entrevista.
    */
    for (int i = 1; i <= k; i++) {
      int rep = representante[candidato[i]];
      mrk[rep] = false;
    }

    if (possui_amigos)
      printf("S\n");
    else
      printf("N\n");
  }

  return 0;
}