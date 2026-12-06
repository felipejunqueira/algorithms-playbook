#include<bits/stdc++.h>
using namespace std;
#define int long long
void test_case(){
    int n; cin >> n;
    vector<int> isprime(100000,1),prime;
    for(int i=2;i*i<n;i++){
        if(!isprime[i]) continue;
        prime.push_back(i);
        for(int j=2*i;j*j<n;j+=i){
            isprime[j]=0;
        }
    }
    for(auto i : prime){
        if(!(n%i)){
            cout << 'S' << endl;
            return;
        }
    }
    cout << 'N' << endl;


}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

