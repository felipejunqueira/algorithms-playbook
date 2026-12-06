#include <iostream>

using namespace std;

int main(){
    int t1, t2, t3;
    cin >> t1 >> t2 >> t3;
    int primeiro = 1,  segundo = 2,  terceiro = 3;

    // coloca o maior em v1
    if (t1 > t2) {
        int tmp = t1;
        t1 = t2;
        t2 = tmp;

        tmp = primeiro;
        primeiro = segundo;
        segundo = tmp;
    }

    if (t1 > t3) {
        int tmp = t1;
        t1 = t3;
        t3 = tmp;

        tmp = primeiro;
        primeiro = terceiro;
        terceiro = tmp;
    }

    if (t2 > t3) {
        int tmp = t2;
        t2 = t3;
        t3 = tmp;

        tmp = segundo;
        segundo = terceiro;
        terceiro = tmp;
    }
    cout << primeiro << '\n' << segundo << '\n' << terceiro;
    return 0;
}