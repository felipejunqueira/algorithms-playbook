#include <iostream>

int main() {
  int dedos;
  std::cin >> dedos;

  for (int i = 0; i < dedos; i++) {
    // Se temos 6 dedos, o sexto deve ser separado por um espaco, indicando uma
    // segunda mao.
    if (i == 5) {
      std::cout << " ";
    }

    std::cout << "I";
  }

  if (dedos <= 5) {
    std::cout << " *";
  }
}
