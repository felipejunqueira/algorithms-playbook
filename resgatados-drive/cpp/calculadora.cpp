#include<bits/stdc++.h>
using namespace std;
#define int long double

void test_case(){
    int32_t n; cin >> n;
    int num=1; 
    while(n--){
        int a;
        char c; cin >> a >> c;
        (c=='*')?  num*=(long double)a : num/=(long double)a;

    }
    cout << (long long) round(num) << endl;

}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

