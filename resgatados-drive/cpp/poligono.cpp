#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
	int n; cin >> n;
	vector<int> v(n),prefix(n);
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	sort(v.begin(),v.end());
	prefix[0]=v[0];
	for(int i=1;i<n;i++){
		prefix[i]=prefix[i-1]+v[i];
	}
	for(int i=n-1;i>=2;i--){
		if(v[i]<prefix[i-1]){
			cout << i+1 << endl;
			return 0;
		}
	}
	cout << 0 << endl;
}
