#include <iostream>
#include <vector>

int encher_fileira(std::vector<int> anterior) {
  std::vector<int> fileira;

  for (int i = 0; i < anterior.size() - 1; i++) {
    if (anterior[i] == anterior[i + 1]) {
      fileira.push_back(1);
    } else {
      fileira.push_back(-1);
    }
  }

  if (fileira.size() == 1) {
    return fileira[0];
  } else {
    return encher_fileira(fileira);
  }
}

int main() {
  int n;
  std::cin >> n;

  std::vector<int> fileira;
  for (int i = 0; i < n; i++) {
    int valor;
    std::cin >> valor;
    fileira.push_back(valor);
  }

  std::cout << encher_fileira(fileira);
}
