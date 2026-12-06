/*
OBI 2024 - Fase 3
Problema: Entrevistas de Emprego

IDEIA DESTA SOLUÇÃO

Temos N pessoas e uma matriz de amizade m[i][j]:

- '1' → i e j são amigos
- '0' → não são amigos

Em vez de fazer DFS para descobrir as componentes conexas,
esta solução usa uma observação mais simples:

Para cada pessoa i, definimos como "representante"
o menor ID entre seus amigos (incluindo ele mesmo).

Ou seja:
menorAmigo[i] = menor número j tal que m[i][j] == '1'
(se não houver nenhum menor, continua sendo ele mesmo)

Depois, em cada entrevista:
- Lemos os convidados
- Verificamos se algum representante aparece mais de uma vez

Se aparecer:
  significa que dois convidados pertencem ao mesmo grupo
  imprimimos "S"
Senão:
  imprimimos "N"

COMPLEXIDADE

- Leitura da matriz: O(N²)
- Processamento das entrevistas: O(E * N)
Total: O(N² + E * N)
*/

#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2510;

// Matriz de amizade
int m[MAXN][MAXN];

// menorAmigo[i] = representante da pessoa i
int menorAmigo[MAXN];

// Vetores auxiliares
int convidados[MAXN];
int presente[MAXN]; 
// presente[r] conta quantas pessoas com representante r
// estão na entrevista atual

int main() {

  int n;
  scanf("%d", &n);

  /*
    Leitura da matriz e definição do representante.

    Inicialmente, cada pessoa é seu próprio representante.
  */
  for(int i = 1; i <= n; i++) {

    menorAmigo[i] = i;

    for(int j = 1; j <= n; j++) {

      scanf(" %c", &m[i][j]);

      /*
        Se i é amigo de j
        e j tem ID menor que o atual representante,
        atualizamos.
      */
      if((m[i][j] == '1') && (j < menorAmigo[i])) {
        menorAmigo[i] = j;
      }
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
      Lemos os k convidados.
    */
    for(int j = 1; j <= k; j++) {

      scanf("%d", &convidados[j]);

      int representante = menorAmigo[convidados[j]];

      // Marcamos que alguém desse grupo está presente
      presente[representante]++;

      /*
        Se esse representante já apareceu antes,
        então temos dois amigos do mesmo grupo.
      */
      if(presente[representante] > 1) {
        temAmigos = true;
      }
    }

    // Resultado da entrevista
    if(temAmigos)
      printf("S\n");
    else
      printf("N\n");

    /*
      Limpamos as marcações para a próxima entrevista.
    */
    for(int j = 1; j <= k; j++) {
      int representante = menorAmigo[convidados[j]];
      presente[representante]--;
    }
  }
}