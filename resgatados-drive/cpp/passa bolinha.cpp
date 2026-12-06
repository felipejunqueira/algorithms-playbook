#include <iostream>
#include <vector>

enum Direcao { NORTE, LESTE, SUL, OESTE };

int levantar_bandeiras(std::vector<std::vector<int>> &alunos, Direcao direcao,
                       int i, int j) {
  int prox_i, prox_j;
  int bandeiras_levantadas = 1;
  int valor = alunos[i][j];
  // Isso marca este aluno com uma bandeira levantada. Ja que a comparacao de
  // valor maior ou igual sera sempre falsa.
  alunos[i][j] = 0;

  for (int _i = 0; _i < 4; _i++) {
    // Posicao calculada 90 graus no sentido horario da atual.
    // linha: i, coluna: j
    switch (direcao) {
    case NORTE:
      direcao = LESTE;
      prox_j = j + 1;
      prox_i = i;
      break;
    case LESTE:
      direcao = SUL;
      prox_j = j;
      prox_i = i + 1;
      break;
    case SUL:
      direcao = OESTE;
      prox_j = j - 1;
      prox_i = i;
      break;
    case OESTE:
      direcao = NORTE;
      prox_j = j;
      prox_i = i - 1;
      break;
    }

    // Checando se prox_i e prox_j formam uma posicao valida
    if (prox_i >= 0 && prox_i < alunos.size() && prox_j >= 0 &&
        prox_j < alunos.size()) {
      if (alunos[prox_i][prox_j] >= valor) {
        bandeiras_levantadas +=
            levantar_bandeiras(alunos, direcao, prox_i, prox_j);
      }
    }
  }

  return bandeiras_levantadas;
}

int main() {
  int n;
  std::cin >> n;

  std::vector<std::vector<int>> alunos(n, std::vector<int>());

  int bolinha_i, bolinha_j;
  std::cin >> bolinha_i;
  std::cin >> bolinha_j;
  // Normalizacao para 0 como indice inicial.
  bolinha_i -= 1;
  bolinha_j -= 1;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      int valor;
      std::cin >> valor;
      alunos[i].push_back(valor);
    }
  }

  std::cout << levantar_bandeiras(alunos, NORTE, bolinha_i, bolinha_j);
}
