#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<int> c;
vector<vector<int>> dp;
int n;
int coins(int i,int k){
	cout << i << " " << k << endl;
	if(k==0) return 1;
	if(k<0) return 0;
	if(dp[i][k]!=-1) return dp[i][k];
	int ans=0;
	for(int j=i;j<n;j++){
		ans|=coins(j,k-c[j]);
	}
	return dp[i][k]=ans;
}

int32_t main(){
	int k; cin >> k >> n;
	c.resize(n);
	dp.assign(n,vector<int>(k,-1));
	for(int i=0;i,n;i++){
		cin >> c[i];
	}
	cout << ((coins(0,k))?'S':'N') << endl;

}
