#include <bits/stdc++.h>
using namespace std;

int main() {
    string s1, s2, n;
    getline(cin, n);
    getline(cin, s1);
    getline(cin, s2);

    vector<char> letras1, letras2;

    for(char c : s1){
        if(c != ' ' && c != ',' && c != '.') letras1.push_back(c);
    }
    for(char c : s2){
        if(c != ' ' && c != ',' && c != '.') letras2.push_back(c);
    }

    if(letras1.size() != letras2.size()) cout << "N" << endl;
    else {
        sort(letras1.begin(), letras1.end());
        sort(letras2.begin(), letras2.end());
        if(letras1 == letras2) cout << "S" << endl;
        else cout << "N" << endl;
    }
    return 0;
}