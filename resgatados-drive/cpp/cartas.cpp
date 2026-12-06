#include <iostream>

using namespace std;

int main(){
    int A,B,C;
    cin >> A >> B >> C;
    if (C == A){
        cout << B;
    }
    else if (B == A){
        cout << C;
    }
    else{
        cout << A;
    }
    return 0;
}