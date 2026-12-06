#include <iostream>

using namespace std;

int main(){
    int mergulhos, comprimento;
    cin >> mergulhos >> comprimento;
    int menor_soma = 0;
    int mergulho_atual;
    int mergulho_antigo = -1; //precisamos armazenar a informação do mergulho antigo para manter ordem crescente 
    for (int i = 0; i < mergulhos; i++){
        cin >> mergulho_atual;
        int erro = comprimento - mergulho_atual;
        int menor = min(mergulho_atual,erro);  
        int maior = max(mergulho_atual,erro);  
        if (menor >= mergulho_antigo){
            menor_soma += menor;
            mergulho_antigo = menor;
        }
        else if(maior >= mergulho_antigo){
            menor_soma += maior;
            mergulho_antigo = maior;
        }
        else{
            cout << -1;
            return 0;
        }
    }
    cout << menor_soma;
    return 0;
}
