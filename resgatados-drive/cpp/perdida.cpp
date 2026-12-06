#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n;
  cin >> n;
  // Inicializa o vector com n valores iguais a `false`
  vector<bool> lista(n, false);

  // n - 1 porque um dos numeros vai estar faltando
  for (int i = 0; i < n - 1; i++) {
    int peca;
    cin >> peca;
    // As pecas sao indexadas em 1, entao subtraimos 1 para obter o indice
    // indexado em 0
    lista[peca - 1] = true;
  }

  for (int peca = 0; peca < n; peca++) {
    if (!lista[peca]) {
      cout << peca + 1;
      break;
    }
  }

  return 0;
}
