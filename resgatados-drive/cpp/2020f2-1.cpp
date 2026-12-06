#include<bits/stdc++.h>
using namespace std;
#define int long long

void test_case(){
    int a,d,s,porDia; cin >>a >> s >> d;
    porDia=s-d;
    cout << ceil((double)(a-s)/porDia)+1 << endl;
}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

