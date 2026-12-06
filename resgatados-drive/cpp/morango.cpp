#include <iostream>

using namespace std;

int main(){
    int comprimento_a, largura_a, comprimento_b, largura_b;
    cin >> comprimento_a >> largura_a;
    cin >> comprimento_b >> largura_b;
    int area_a = comprimento_a * largura_a;
    int area_b = comprimento_b * largura_b;
    if (area_a > area_b){
        cout << area_a;
    }
    else{
        cout << area_b;
    }
    return 0;
}