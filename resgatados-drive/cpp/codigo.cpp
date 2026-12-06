#include <iostream>

using namespace std;

int main(){
    int tamanho;
    cin >> tamanho;
    int a, b, c;
    cin >> a >> b;
    int resposta = 0;
    for (int i = 2; i < tamanho; i++){
        cin >> c;
        if(a == 1 && b == 0 && c == 0){
            resposta++;
        }
        a = b;
        b = c;
    }
    cout << resposta;
    return 0;
}