/*
OBI 2024 - Fase 3
Problema: Entrevistas de Emprego

IDEIA DA SOLUÇÃO

Temos N pessoas.
Entre elas existe uma relação de amizade,
representada por uma matriz tabela[i][j]:

- '1' → i e j são amigos
- '0' → não são amigos

Interpretamos isso como um GRAFO:
- cada pessoa é um vértice
- existe uma aresta entre i e j se tabela[i][j] == '1'

Pessoas conectadas direta ou indiretamente
formam um grupo de amigos.
Em grafos, isso se chama COMPONENTE CONEXA.

PASSO 1
Descobrir a qual componente cada pessoa pertence.
Fazemos isso usando DFS (busca em profundidade).

PASSO 2
Para cada entrevista:
- recebemos uma lista de candidatos
- verificamos se dois candidatos pertencem
  à mesma componente

Se sim → imprimimos "S"
Se não → imprimimos "N"

COMPLEXIDADE

- Encontrar componentes: O(N²)
  (pois usamos matriz e, dentro da DFS,
   testamos todos os possíveis vizinhos)

- Processar entrevistas: O(E * N)

Total: O(N² + E * N)
*/

#include <bits/stdc++.h>
using namespace std;

const int MAXN = 3001;

// Matriz de amizade
char tabela[MAXN][MAXN];

// componente[i] = número da componente da pessoa i
int componente[MAXN];

// mrk[c] = usado para marcar se já apareceu
// alguém da componente c na entrevista atual
bool mrk[MAXN];

// Armazena os candidatos da entrevista atual
int candidato[MAXN];

int n;

/*
DFS para marcar todas as pessoas
da mesma componente conexa.

v = pessoa atual
c = número da componente
*/
void dfs(int v, int c) {

  componente[v] = c;

  /*
    Como estamos usando matriz,
    testamos todos os possíveis vizinhos w.
  */
  for (int w = 1; w <= n; w++) {

    /*
      Se w já tem componente definida,
      ignoramos.

      Se não há amizade (tabela[v][w] == '0'),
      também ignoramos.
    */
    if (componente[w] > 0 || tabela[v][w] == '0')
      continue;

    dfs(w, c);
  }
}

int main() {

  scanf("%d", &n);

  // Leitura da matriz de amizade
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      scanf(" %c", &tabela[i][j]);
    }
  }

  /*
    Descobrindo as componentes conexas.
  */
  int comp_atual = 1;

  for (int i = 1; i <= n; i++) {
    if (!componente[i]) {
      dfs(i, comp_atual);
      comp_atual++;
    }
  }

  /*
    Agora processamos as entrevistas.
  */
  int e;
  scanf("%d", &e);

  while (e--) {

    int k;
    bool possui_amigos = false;

    scanf("%d", &k);

    /*
      Lemos os k candidatos.
      Verificamos se alguma componente
      aparece mais de uma vez.
    */
    for (int i = 1; i <= k; i++) {

      scanf("%d", &candidato[i]);

      int comp = componente[candidato[i]];

      /*
        Se já vimos essa componente antes,
        então existem dois amigos na entrevista.
      */
      if (mrk[comp]) {
        possui_amigos = true;
      }

      mrk[comp] = true;
    }

    /*
      Limpamos as marcações
      para a próxima entrevista.
    */
    for (int i = 1; i <= k; i++) {
      int comp = componente[candidato[i]];
      mrk[comp] = false;
    }

    if (possui_amigos)
      printf("S\n");
    else
      printf("N\n");
  }

  return 0;
}