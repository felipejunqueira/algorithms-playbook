#include <iostream>

int main() {
  int num_refeicoes, calorias_disponiveis;
  std::cin >> num_refeicoes >> calorias_disponiveis;

  for (int i = 0; i < num_refeicoes; i++) {
    int prot, gord, carb;
    std::cin >> prot >> gord >> carb;

    calorias_disponiveis -= prot * 4 + gord * 9 + carb * 4;
  }

  if (calorias_disponiveis > 0) {
    std::cout << calorias_disponiveis << std::endl;
  } else {
    std::cout << 0 << std::endl;
  }
}
