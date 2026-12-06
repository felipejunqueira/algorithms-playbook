#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    set<char> letras;
    for(char c : s){
        if(c >= 'a' && c <= 'z' && c != 'k' && c != 'w' && c != 'y') letras.insert(c);
    }
    if(letras.size() == 23) cout << "S" << endl;
    else cout << "N" << endl;   
}