#include <iostream>
#include <vector>

enum Celula { AGUA, PEDRA, VISITADA };

struct Coord {
  int x;
  int y;
};

int main() {
  int largura, comprimento, pedras;
  std::cin >> largura >> comprimento >> pedras;

  // 1 indica que ha pedra, 0 indica que nao ha.
  std::vector<std::vector<Celula>> lago(comprimento,
                                        std::vector<Celula>(largura, AGUA));

  for (int i = 0; i < pedras; i++) {
    int x, y;
    std::cin >> x >> y;
    lago[y - 1][x - 1] = PEDRA;
  }

  int sapo_x, sapo_y, namorada_x, namorada_y;
  std::cin >> sapo_x >> sapo_y >> namorada_x >> namorada_y;

  Coord sapo{sapo_x - 1, sapo_y - 1};
  Coord namorada{namorada_x - 1, namorada_y - 1};

  // O caminho sera determinado por busca em profundidade.
  std::vector<Coord> queue = {sapo};
  lago[sapo.y][sapo.y] = VISITADA;

  while (!queue.empty()) {
    Coord coord = queue.back();
    queue.pop_back();

    if (coord.x == namorada.x && coord.y == namorada.y) {
      std::cout << "S";
      return 0;
    }

    for (int i = 1; i < 4; i++) {
      if (coord.x + i < largura && lago[coord.y][coord.x + i] == PEDRA) {
        lago[coord.y][coord.x + i] = VISITADA;
        queue.push_back(Coord{coord.x + i, coord.y});
      }
      if (coord.x - i >= 0 && lago[coord.y][coord.x - i] == PEDRA) {
        lago[coord.y][coord.x - i] = VISITADA;
        queue.push_back(Coord{coord.x - i, coord.y});
      }
      if (coord.y + i < comprimento && lago[coord.y + i][coord.x] == PEDRA) {
        lago[coord.y + i][coord.x] = VISITADA;
        queue.push_back(Coord{coord.x, coord.y + i});
      }
      if (coord.y - i >= 0 && lago[coord.y - i][coord.x] == PEDRA) {
        lago[coord.y - i][coord.x] = VISITADA;
        queue.push_back(Coord{coord.x, coord.y - i});
      }
    }
  }

  std::cout << "N";
}
