#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    bool existe = false;

    for (int i = 0; i < n; i++) {
        string estado; cin >> estado;
        
        float alcool, gasolina; 
        cin >> alcool >> gasolina;
        
        if (alcool / gasolina <= 0.7){
            cout << estado << endl;
            existe = true;
        }
    }
    
    if (!existe) cout << "*" << endl;
    return 0;
}