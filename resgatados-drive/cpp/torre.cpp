#include <iostream>

using namespace std;

int main(){
    int tamanho; 
    cin >> tamanho;
    int xadrez[tamanho][tamanho];
    for (int i = 0; i < tamanho; i++){
        for (int j = 0; j < tamanho; j++){
            cin >> xadrez[i][j]; 
        }
    }
    //agora que armazenamos a matriz, vamos armazenar dois
    //arranjos auxiliares, um vai ter a soma de cada linha e outro vai
    // ter a soma de cada coluna
    //e então percorrer a matriz duas vezes para armazenar nesses vetores
    //os valores corretos
    int soma_linhas[tamanho];
    int soma_colunas[tamanho];
    for (int i = 0; i < tamanho; i++){
        int linha_atual = 0;
        int coluna_atual = 0;
        for (int j = 0; j < tamanho; j++){
            linha_atual += xadrez[i][j]; 
            coluna_atual += xadrez[j][i];
        }
        soma_linhas[i] = linha_atual;
        soma_colunas[i] = coluna_atual;
    }

    int melhor_soma = 0;
    for (int i = 0; i < tamanho; i++){
        for (int j = 0; j < tamanho; j++){
            int soma_total = soma_linhas[i] + soma_colunas[j] - (2 * xadrez[i][j]);
            if(soma_total > melhor_soma){
                melhor_soma = soma_total;
            }  
        }
    }
    cout << melhor_soma;

    return 0;
}