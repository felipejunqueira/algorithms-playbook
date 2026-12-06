#include <iostream>

using namespace std;

int main(){
    int dimensao;
    cin >> dimensao;
    int tabuleiro[dimensao][dimensao];
    for (int i = 0; i < dimensao; i++){
        for (int j = 0; j < dimensao; j++){
            cin >> tabuleiro[i][j];
        }
    }
    for (int i = 1; i < dimensao; i++){
        for (int j = 1; j < dimensao; j++){
            int a = tabuleiro[i][j-1];
            int b = tabuleiro[i-1][j-1];
            int c = tabuleiro[i-1][j];
            int pretos = (a == 1) + (b == 1) + (c == 1); 
            int brancos = 3 - pretos;
            if (pretos > brancos){
                tabuleiro[i][j] = 0;
            }
            else{
                tabuleiro[i][j] = 1;
            }
        }
    }
    cout << tabuleiro[dimensao-1][dimensao-1];
    return 0;
}