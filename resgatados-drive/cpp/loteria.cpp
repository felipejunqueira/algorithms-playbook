#include <iostream>
#include <vector>

int main() {
  std::vector<int> aposta;

  for (int i = 0; i < 6; i++) {
    int valor;
    std::cin >> valor;
    aposta.push_back(valor);
  }

  int acertos = 0;

  for (int i = 0; i < 6; i++) {
    int valor;
    std::cin >> valor;
    for (int j = 0; j < aposta.size(); j++) {
      if (aposta[j] == valor) {
        acertos += 1;
      }
    }
  }

  switch (acertos) {
  case 3:
    std::cout << "terno";
    break;
  case 4:
    std::cout << "quadra";
    break;
  case 5:
    std::cout << "quina";
    break;
  case 6:
    std::cout << "sena";
    break;
  default:
    std::cout << "azar";
  }
}
