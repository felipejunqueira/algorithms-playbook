#include <iostream>

int main() {
  int g, p;
  std::cin >> g >> p;

  int fatias = g * 8 + p * 4;
  std::cout << fatias - 2 << std::endl;
}
