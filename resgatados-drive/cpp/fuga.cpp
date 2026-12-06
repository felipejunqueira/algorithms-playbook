#include <iostream>

using namespace std;

int rotacionar(int numero, int vezes){
    int temp = numero - vezes;
    if (temp < 0){
        temp += 16;
    }
    return temp;
}
int main(){
    int h, p, f, d;
    cin >> h >> p >> f >> d;
    h = rotacionar(h,f);
    p = rotacionar(p,f);
    f = rotacionar(f,f);//sempre 0, como queremos.
    printf("%d, %d, %d, %d\n", h, p, f, d);
    if (d == 1){ //helicóptero deve estar menor que o policial. pois no sentido anti-horário andamos de forma crescente.
        if(h < p){
            cout << 'S';
        }
        else{
            cout << 'N';
        }
    }
    else{ //helicóptero deve estar maior que o policial, pois no sentido horário do 0 andamos de forma decrescente.
        if(h > p){
            cout << 'S';
        }
        else{
            cout << 'N';
        }
    }
    return 0;
}