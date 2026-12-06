/*
OBI 2024 - Fase 3
Problema: Entrevistas de Emprego

IDEIA GERAL

Temos N pessoas.

Entre elas existe uma relação de amizade.
Essa relação é dada por uma matriz m[i][j]:
- '1' significa que i e j são amigos
- '0' significa que não são

Podemos imaginar isso como um GRAFO:
- Cada pessoa é um vértice
- Se duas pessoas são amigas, existe uma aresta entre elas

Pessoas que estão conectadas (direta ou indiretamente)
formam um grupo de amigos.
Em teoria dos grafos, isso é chamado de
COMPONENTE CONEXA.

PASSO 1
Descobrir todos os grupos de amigos.
Fazemos isso usando DFS (busca em profundidade).

PASSO 2
Para cada entrevista:
- Recebemos uma lista de convidados
- Precisamos verificar se existem dois convidados
  que pertencem ao MESMO grupo de amigos

Se existir pelo menos um par do mesmo grupo:
  imprimimos "S"
Senão:
  imprimimos "N"

COMPLEXIDADE
- Construção e DFS: O(N^2)
- Para cada entrevista: O(K)
No total: O(N^2 + E * N)
*/

#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2510;

// Matriz de amizade
int m[MAXN][MAXN];

// comp[i] = número da componente conexa da pessoa i
int comp[MAXN];

// marc[i] = 1 se já visitamos i no DFS
int marc[MAXN];

// Vetores auxiliares
int convidados[MAXN];
int presente[MAXN]; 
// presente[c] conta quantas pessoas da componente c
// estão presentes na entrevista atual

// Lista de adjacência do grafo
vector<int> grafo[MAXN];

/*
Função DFS:
v = vértice atual
c = número da componente que estamos marcando
*/
void dfs(int v, int c) {

  marc[v] = 1;   // marcamos como visitado
  comp[v] = c;   // dizemos que pertence à componente c

  // Percorremos todos os vizinhos de v
  for(int i = 0; i < grafo[v].size(); i++) {

    int viz = grafo[v][i];

    // Se ainda não foi visitado,
    // continuamos a DFS
    if(marc[viz] == 0)
      dfs(viz, c);
  }
}

int main() {

  int n;
  scanf("%d", &n);

  /*
    Leitura da matriz de amizade.
    Se m[i][j] == '1',
    adicionamos uma aresta no grafo.
  */
  for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= n; j++) {

      scanf(" %c", &m[i][j]);

      if(m[i][j] == '1') {
        grafo[i].push_back(j);
      }
    }
  }

  /*
    Agora vamos descobrir as componentes conexas.
  */
  int qtdComp = 0;

  for(int i = 1; i <= n; i++) {
    if(marc[i] == 0) {
      qtdComp++;        // nova componente
      dfs(i, qtdComp);  // marca todos conectados a i
    }
  }

  /*
    Agora processamos as entrevistas.
  */
  int e;
  scanf("%d", &e);

  for(int i = 1; i <= e; i++) {

    int k;
    scanf("%d", &k);

    bool temAmigos = false;

    /*
      Lemos os k convidados da entrevista.
      Para cada um, olhamos a qual componente pertence.
    */
    for(int j = 1; j <= k; j++) {

      scanf("%d", &convidados[j]);

      int componente = comp[convidados[j]];

      // aumentamos o contador dessa componente
      presente[componente]++;

      /*
        Se essa componente aparecer mais de uma vez,
        significa que dois amigos foram convidados.
      */
      if(presente[componente] > 1) {
        temAmigos = true;
      }
    }

    // Se encontrou dois amigos na mesma entrevista
    if(temAmigos)
      printf("S\n");
    else
      printf("N\n");

    /*
      Muito importante:
      Precisamos limpar os contadores para a próxima entrevista.
    */
    for(int j = 1; j <= k; j++) {
      int componente = comp[convidados[j]];
      presente[componente]--;
    }
  }
}