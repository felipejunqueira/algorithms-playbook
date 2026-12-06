#include <iostream>
using namespace std;

int main() {
  int x01, y01, x11, y11;
  int x02, y02, x12, y12;

  cin >> x01 >> y01 >> x11 >> y11;
  cin >> x02 >> y02 >> x12 >> y12;

  // Checando se os retangulos NAO intersectam
  if (x01 >= x12 || y01 >= y12 || x11 <= x02 || y11 <= y02) {
      cout << 0;
  } else {
      cout << 1;
  }

  return 0;
}
