#include <cmath>
#include <iostream>
#include <vector>

struct Coord {
  int x;
  int y;
};

bool ja_foi_visto(std::vector<int> &vistos, int idx) {
  for (int i = 0; i < vistos.size(); i++) {
    if (vistos[i] == idx) {
      return true;
    }
  }

  return false;
}

bool busca_de_profundidade(std::vector<Coord> &torres, int s, int e, int raio) {
  std::vector<int> queue = {s};
  std::vector<int> vistos;

  while (!queue.empty()) {
    int i = queue.back();
    queue.pop_back();

    Coord c_i = torres[i];

    for (int j = 0; j < torres.size(); j++) {
      if (i == j || ja_foi_visto(vistos, j))
        continue;

      Coord c_j = torres[j];

      int dist_pow2 = std::pow(c_j.x - c_i.x, 2) + std::pow(c_j.y - c_i.y, 2);
      if (dist_pow2 <= std::pow(raio, 2)) {
        if (j == e) {
          return true;
        }

        queue.push_back(j);
      }
    }

    vistos.push_back(i);
  }

  return false;
}

int main() {
  int num_torres;
  std::cin >> num_torres;

  std::vector<Coord> torres;

  for (int i = 0; i < num_torres; i++) {
    int x, y;
    std::cin >> x >> y;

    torres.push_back(Coord{x, y});
  }

  int raio;
  std::cin >> raio;

  for (int i = 0; i < torres.size(); i++) {
    // Checar somente para indices maiores que i, ja que o alcance
    // numa direcao implica o alcance na outra.
    for (int j = i + 1; j < torres.size(); j++) {
      if (!busca_de_profundidade(torres, i, j, raio)) {
        std::cout << "N" << std::endl;
        return 0;
      }
    }
  }

  std::cout << "S" << std::endl;
}
