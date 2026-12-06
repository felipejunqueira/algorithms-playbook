#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
	int n; cin >> n;
	vector<int> v(n),dp(8,0);
	dp[0]=1;
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	int acumulado=0,ans=0;
	for(int i=0;i<n;i++){
		acumulado+=v[i];
		ans+=dp[acumulado%8];
		dp[acumulado%8]++;
	}
	cout << ans << endl;

}
