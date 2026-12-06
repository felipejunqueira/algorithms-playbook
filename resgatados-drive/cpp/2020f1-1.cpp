#include<bits/stdc++.h>
using namespace std;
#define int long long

void test_case(){
    int A,B,C; cin >> A >> B >> C;
    if( B-A < C-B){
        cout << 1 << endl;
        return;
    }else if(B - A > C-B){
        cout << -1 << endl;
        return;
    }
    cout << 0 << endl;
}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

