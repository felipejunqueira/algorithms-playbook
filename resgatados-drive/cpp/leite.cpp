#include <iostream>
#include "test.hpp"

int main() {
  int min, max, cap, vol;
  std::cin >> min >> max >> cap >> vol;

  if (cap - vol >= min && cap - vol <= max) {
    std::cout << "S" << std::endl;
  } else {
    std::cout << "N" << std::endl;
  }
}
