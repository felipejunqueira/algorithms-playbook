#include <algorithm>
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"

void test_case(){
    double a,b,c,d,e; cin >> a >> b >> c >> d >> e;
    printf("%.1lf\n",a+b+c+d+e-max({a,b,c,d,e})-min({a,b,c,d,e}));
}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

