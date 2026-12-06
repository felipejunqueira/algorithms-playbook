#include <iostream>
#include <vector>

int main() {
  int vagas, carros;
  std::cin >> vagas >> carros;

  std::vector<int> ocupacoes(vagas, 0);

  int total_ocupacoes = 0;
  bool adicao_inviavel = false;

  for (int i = 0; i < carros; i++) {
    int v_i;
    std::cin >> v_i;

    // Ocupar todas as vagas a partir de v_i, indicando que ha uma vaga a menos
    // para ser ocupada quando um v_i futuro for maior ou igual ao v_i atual.
    // v_i - 1 ja que o primeiro valor esta no indice 0.
    for (int j = v_i - 1; j < vagas; j++) {
      ocupacoes[j] += 1;
      if (ocupacoes[j] > j + 1) {
        adicao_inviavel = true;
      }
    }

    if (!adicao_inviavel) {
      total_ocupacoes += 1;
    }
  }

  std::cout << total_ocupacoes;
}
