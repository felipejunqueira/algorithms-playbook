#include<bits/stdc++.h>
using namespace std;
#define int long long

void test_case(){
    
    string s1,s2; cin >> s1 >> s2;
    int ans1,ans2,flag=0;
    for(int i=s1.size()-1;i>=0;i--){
        for(int j=s2.size()-1;j>=0;j--){
            if(!flag and s1[i]==s2[j]){
                ans1=i+1;
                ans2=j+1;
                flag=1;
                break;
            }

        }
        if(flag) break;
    }
    cout << ans1 << " " << ans2 << endl;
}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

