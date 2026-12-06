#include <iostream>

using namespace std;

int main(){
    int tamanho;
    cin >> tamanho;
    int soma = 0;
    int resposta = -1; //valor controle: se der -1 é porque a gente fez algo de errado
    for (int i = 0; i < tamanho; i++){
        int views_dia;
        cin >> views_dia;
        soma += views_dia;
        if (soma >= 1000000 && resposta == -1){ //queremos o primeiro dia que soma virou 1 milhão apenas
            resposta = i;
        }
    }
    cout << resposta+1; //+1 pois começamos o loop no i=0 e não no i=1
    return 0;
}