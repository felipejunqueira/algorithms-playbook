#include <iostream>

using namespace std;

int main(){
    int L, R, D;
    cin >> L >> R >> D;
    char resposta;
    if (R > 50 &&
        L < R  &&
        R > D){
            resposta = 'S';
        }
    else{
        resposta = 'N';
    }
    cout << resposta;
    return 0;
}