#include <iostream>
#include <vector>

int main() {
  int num_inicial;
  std::cin >> num_inicial;
  std::vector<int> ident_iniciais;

  for (int i = 0; i < num_inicial; i++) {
    int ident;
    std::cin >> ident;
    ident_iniciais.push_back(ident);
  }

  int num_sairam;
  std::cin >> num_sairam;

  for (int i = 0; i < num_sairam; i++) {
    int ident;
    std::cin >> ident;
    for (int j = 0; j < ident_iniciais.size(); j++) {
      if (ident_iniciais[j] == ident) {
        ident_iniciais.erase(ident_iniciais.begin() + j);
        break;
      }
    }
  }

	for (auto ident : ident_iniciais) {
    std::cout << ident << " ";
	}
}
