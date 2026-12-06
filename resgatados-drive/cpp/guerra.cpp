#include<bits/stdc++.h>
#include <vector>
using namespace std;
#define int long long
#define endl "\n"

void test_case(){
    int n; cin >> n;
    vector<int> v(n),prefix(n),sufix(n);
    for (int i=0; i<n; i++) {
        cin >> v[i];
    }
    prefix[0]=v[0];
    sufix[n-1]=v[n-1];
    for (int i=1; i<n; i++) {
        prefix[i]=prefix[i-1]+v[i];
        sufix[n-1-i]=sufix[n-i]+v[n-1-i];
    }
    for (int i=0; i<n; i++) {
        if(prefix[i]==sufix[i+1]){cout << i+1 << endl;return;}
    }

    

}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

