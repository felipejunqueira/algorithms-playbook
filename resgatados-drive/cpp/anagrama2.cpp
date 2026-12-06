#include <bits/stdc++.h>
using namespace std;

int main() {
    string s1, s2, n;
    getline(cin, n);
    getline(cin, s1);
    getline(cin, s2);

    vector<int> letras1(26), letras2(26);

    for(char c : s1){
        if(c != ' ' && c != ',' && c != '.') letras1[int(c - 'a')]++;
    }
    for(char c : s2){
        if(c != ' ' && c != ',' && c != '.') letras2[int(c - 'a')]++;
    }

    for(int i = 0; i < 26; i++){
        if(letras1[i] != letras2[i]){
            cout << "N" << endl;
            return 0;
        }
    }
    cout << "S" << endl;
    return 0;
}