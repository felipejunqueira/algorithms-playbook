#include<bits/stdc++.h>
using namespace std;
#define int long long

void test_case(){
    int a,b,c; cin >> a >> b >> c;
    if(a==b and a==c){
        cout << 3 << endl;
        return;
    }
    if(a+b<c){
            cout << 1 << endl;
            return;
      } 
    if(a==b or b==c){
        cout << 2 << endl;
            return;
    }
    cout << 1 << endl;
}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

