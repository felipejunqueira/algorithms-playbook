#include <iostream>

using namespace std;

int calcular_pontos(int carta1, int carta2){
    if (carta1 == carta2){
        return (carta1+carta2)*2;
    }
    else if ((carta1+ 1 == carta2) || (carta2+1 == carta1)){
        return (carta1+carta2)*3;
    }
    else{
        return (carta1+carta2);
    }
}
int main(){
    int l1, l2, c1, c2;
    cin >> l1 >> l2 >> c1 >> c2;
    int l_pontos = calcular_pontos(l1,l2);
    int c_pontos = calcular_pontos(c1,c2);
    if (l_pontos == c_pontos){
        cout << "empate";
    }
    else if(l_pontos > c_pontos){
        cout << "Lia";
    }
    else{
        cout << "Carolina";
    }
    return 0;
}