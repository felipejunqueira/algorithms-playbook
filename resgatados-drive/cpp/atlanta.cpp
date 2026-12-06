#include <cmath>
#include <iostream>

// Derivacao da formula quadratica:
//
// Com y = altura, x = largura, az = azulejos azuis, br = azulejos brancos:
//
// x * y = az + br               (eq. 1).
// 2x + 2y - 4 = az                  (eq. 2).
//
// Logo:
//
// y = (az + br) / x             (eq. 1, div. por x).
// 2x + 2((az + br) / x) - 4= az    (eq. 2, trocando "y" por "(az + br) / x").
// 2x^2 + 2(az + br) -4*x = az*x      (mult. por x).
// 2x^2 -(az + 4)x + 2(az + br) = 0  (reorganizando).
int main() {
  int az, br;
  std::cin >> az >> br;

  // Metodo de bhaskara com a formula 2x^2 - azx + 2(az + br) = 0.
  int a = 2;
  int b = -(az + 4);
  int c = 2 * (az + br);
  
  int delta = std::pow(b, 2) - 4 * a * c;

  // Com delta < 0, nao existe resultado valido nos numeros reais.
  if (delta < 0) {
    std::cout << "-1 -1" << std::endl;
    return 0;
  }

  // Vou definir a largura como o maior comprimento ((-b + sqrt(delta))/2a),
  // e a altura como o menor comprimento ((-b - sqrt(delta))/2a).
  int largura = (-b + std::sqrt(delta)) / (2 * a);
  int altura = (-b - std::sqrt(delta)) / (2 * a);

  std::cout << altura << " " << largura << std::endl;
}
