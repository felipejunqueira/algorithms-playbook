#include<bits/stdc++.h>
#include <vector>
using namespace std;
#define int long long
#define endl "\n"

void test_case(){
    int n,sum=0; cin >> n;
    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin >> v[i];
        sum+=v[i];
    }
    int sumatual=0;
    for (int i=0; i<n; i++) {
        sumatual+=v[i];
        if(2*sumatual==sum){cout << i+1 << endl;return;}
    }

    

}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

