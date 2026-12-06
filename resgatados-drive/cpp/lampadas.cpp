#include <iostream>

using namespace std;

int main(){
    bool A = 0;
    bool B = 0;
    int tamanho;
    cin >> tamanho;
    int interruptor;
    for (int i = 0; i < tamanho; i++){
        cin >> interruptor;
        A = !A; //note que A muda de estado independente do interruptor que foi apertado.
        if (interruptor == 2){
            B = !B; //B só muda de estado no interruptor 2.
        }
    }
    cout << A << '\n'<< B;
    return 0;
}