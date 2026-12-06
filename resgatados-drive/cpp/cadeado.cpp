/*
OBI 2024 - Fase 3
Problema: Cadeado

IDEIA GERAL DO PROBLEMA

Temos um cadeado com números de 0 a 9 (ou seja, 10 posições no total).
Para cada posição do cadeado, sabemos:

- c = número atual
- s = número que queremos alcançar

Podemos girar o cadeado:
- no sentido horário
- no sentido anti-horário

O objetivo é descobrir o MENOR número de "cliques" necessários
para transformar todos os números atuais nos números desejados.

IMPORTANTE:
O cadeado é circular.
Depois do 9 vem o 0.
Depois do 0 vem o 9 (no sentido contrário).

A solução percorre todas as posições uma única vez.
Por isso ela é O(N), ou seja, o tempo cresce proporcionalmente a N.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

  // n = quantidade de posições do cadeado
  int n;
  cin >> n;

  // variável que vai guardar o total de cliques
  int clicks = 0;

  /*
    Vamos repetir o processo n vezes.
    Em cada repetição, resolvemos uma posição do cadeado.
  */
  for (int i = 0; i < n; i++) {

    int c, s;
    cin >> c >> s;

    /*
      Precisamos calcular duas possibilidades:
      1) Girar no sentido horário
      2) Girar no sentido anti-horário

      Depois escolhemos a menor delas.
    */

    if (c > s) {

      /*
        EXEMPLO:
        c = 8
        s = 3

        Se girar "descendo" direto:
        8 → 7 → 6 → 5 → 4 → 3
        Isso é c - s passos.
      */
      int hor = c - s;

      /*
        Se girar "subindo" passando pelo 9 e voltando ao 0:
        8 → 9 → 0 → 1 → 2 → 3

        Precisamos completar até 10 e depois ir até s.

        Fórmula:
        10 + s - c
      */
      int antihor = 10 + s - c;

      // Escolhemos o menor número de cliques
      clicks += min(hor, antihor);

    } else {

      /*
        Caso contrário, c <= s.

        EXEMPLO:
        c = 2
        s = 7

        Se girar direto:
        2 → 3 → 4 → 5 → 6 → 7
        Isso é s - c passos.
      */
      int hor = s - c;

      /*
        Se girar no outro sentido:
        2 → 1 → 0 → 9 → 8 → 7

        Fórmula:
        10 + c - s
      */
      int antihor = 10 + c - s;

      // Escolhemos o menor dos dois caminhos
      clicks += min(hor, antihor);
    }
  }

  /*
    Depois de resolver todas as posições,
    imprimimos o total de cliques necessários.
  */
  cout << clicks << endl;

  return 0; // fim do programa
}