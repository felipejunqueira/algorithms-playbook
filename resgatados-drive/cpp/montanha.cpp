#include <iostream>

using namespace std;

int main(){
    int tamanho;
    cin >> tamanho;
    int A1,A2,A3;
    cin >> A1 >> A2;
    char resposta = 'N';
    for (int i = 2; i < tamanho; i++){
        cin >> A3;
        if (A1 > A2 && A2 < A3){
            resposta = 'S';
        }
        A1 = A2;
        A2 = A3;
    }
    cout << resposta;
    return 0;
}