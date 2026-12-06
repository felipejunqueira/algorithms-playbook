#include <iostream>

int main() {
  int e1, e2, e3, x;
  std::cin >> e1 >> e2 >> e3 >> x;

  if (e2 - e1 <= x) {
    std::cout << e2 << std::endl;
  } else {
    std::cout << e3 << std::endl;
  }
}
