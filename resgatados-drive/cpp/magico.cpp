#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;

  vector<vector<int>> mat(n, vector<int>(n, 0));

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> mat[i][j];
    }
  }

  int soma = 0;
  for (auto& valor : mat[0]) {
    soma += valor;
  }

  for (int i = 1; i < n; i++) {
    int outra_soma = 0;
    for (auto& valor : mat[i]) {
      outra_soma += valor;
    }

    if (outra_soma != soma) {
      cout << -1;
      return 0;
    }
  }

  for (int i = 0; i < n; i++) {
    int outra_soma = 0;
    for (auto& vec : mat) {
      outra_soma += vec[i];
    }

    if (outra_soma != soma) {
      cout << -1;
      return 0;
    }
  }

  cout << soma;

  return 0;
}
