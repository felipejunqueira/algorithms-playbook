#include <iostream>

int main() {
  int porta_p, porta_r;
  std::cin >> porta_p;
  std::cin >> porta_r;

  if (porta_p == 0) {
    std::cout << "C";
  } else if (porta_r == 0) {
    std::cout << "B";
  } else {
    std::cout << "A";
  }
}
