#include <cmath>
#include <iostream>
#include <vector>

int numero_final(std::vector<int> digs) {
  int num_final = 0;
  int exp = digs.size();
  for (auto dig : digs) {
    exp -= 1;
    num_final += dig * std::pow(10, exp);
  }
  return num_final;
}

int main() {
  int num1, num2;
  std::cin >> num1 >> num2;

  std::vector<int> digs1, digs2;

  while (num1 > 0) {
    digs1.insert(digs1.begin(), num1 % 10);
    num1 /= 10;
  }
  while (num2 > 0) {
    digs2.insert(digs2.begin(), num2 % 10);
    num2 /= 10;
  }

  int max = digs1.size() > digs2.size() ? digs1.size() : digs2.size();

  for (int i = max - 1; i >= 0; i--) {
    if (digs1.size() > i && digs2.size() > i) {
      if (digs1[i] > digs2[i]) {
        digs2.erase(digs2.begin() + i);
      } else if (digs1[i] < digs2[i]) {
        digs1.erase(digs1.begin() + i);
      }
    }
  }

  int num_final1 = numero_final(digs1);
  int num_final2 = numero_final(digs2);

  if (num_final1 > num_final2) {
    std::cout << num_final1 << " " << num_final2;
  } else {
    std::cout << num_final2 << " " << num_final1;
  }
}
