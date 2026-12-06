#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    int resposta = 0;

    for (int i = 0; i < n; i++) {
        int t; cin >> t;

        int p = t % 10;
        int base = t / 10;
        int potencia = 1;

        for (int j = 0; j < p; j++) {
            potencia *= base;
        }
        
        resposta += potencia;
    }
    cout << resposta << endl;
    return 0;
}