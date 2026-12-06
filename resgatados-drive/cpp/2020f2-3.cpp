#include<bits/stdc++.h>
using namespace std;
#define int long long

void test_case(){
    vector<vector<char>> m(7,vector<char>(7)); 
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            cin >> m[i][j];
        }
    }
    vector<pair<int,int>> d = {
        {1, 0},
        {-1, 0},
        {0, 1},
        {0, -1}
    };
    int count=0;
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            if(m[i][j]=='o'){
                for(int k=0;k<4;k++){
                    if(i+d[k].first >=6 or i+d[k].first <= 0 or j+d[k].second >= 6 or j+d[k].second <= 0) continue;
                    if(m[i+d[k].first][j+d[k].second]=='o' and m[i+2*d[k].first][j+2*d[k].second]=='.') count++;
                }
            }
        }
    }
    cout << count << endl;

}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

