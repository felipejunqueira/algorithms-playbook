#include <iostream>

using namespace std;

int main(){
    int a, m;
    cin >> a >> m;
    if(a+m > 50){
        cout << 'N';
    }
    else{
        cout << 'S';
    }
    return 0;
}