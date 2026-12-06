#include <iostream>

using namespace std;

int main(){
    int A,B,C,H,L;
    cin >> A >> B >> C >> H >> L;
    int area_1 = A*B;
    int area_2 = A*C;
    int area_3 = B*C;
    int area_janela = H*L;
    if (area_1 <= area_janela || area_2 <= area_janela || area_3<=area_janela){
        cout << 'S';
    }
    else{
        cout <<'N';
    }

    return 0;
}