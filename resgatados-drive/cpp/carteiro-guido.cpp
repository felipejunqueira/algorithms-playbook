#include <iostream>
#include <map>
#include <cmath>

using namespace std;

int main() {
    int n, m, i;
    cin >> n >> m;

    map<int, int> casas;

    int casa;
    for (i = 0; i < n; i++) {
        cin >> casa;
        casas.insert({casa, i});
    }

    int entrega, tempo = 0, pos = 0;
    for (i = 0; i < m; i++) {
        cin >> entrega;
        
        tempo += abs(pos - casas[entrega]);
        pos = casas[entrega];
    }

    cout << tempo << endl;
}