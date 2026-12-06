#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"

int PA(int a1,int an){
    return (a1+an)*(an-a1+1)/2;
}

void test_case(){
    int l,a,b; cin >> l >> a >> b;
    if(PA(a,b)<=l){
        cout << b-a+1 << endl;
        return;
    }
    if(a>l){
        cout << 0 << endl;
        return;
    }
    int left=a,right=b,mid=a,ans=0;
    while(left<=right){
        mid=(left+right)/2;
        int sum=PA(a,mid);
        if(sum>=l){ ans=mid-a+1;right=mid-1; }
        else left=mid+1;
    }
    
    cout << ans << endl;
}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
    int t; cin >> t;
	while(t--)test_case();
}

