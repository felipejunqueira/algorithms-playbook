#include<bits/stdc++.h>
using namespace std;
#define int long long

void test_case(){
   int n; cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    int flag=0;
    int sum=v[0]+v[n-1]; 
    for(int i=1;i<n/2;i++){
        if(v[i]+v[n-1-i]!=sum) flag=1;
    }
    if(n%2 and v[n/2]!=sum)flag=1;
    if(flag){
        cout << "N" << endl;
    }else{
        cout << "S" << endl;
    }

}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

