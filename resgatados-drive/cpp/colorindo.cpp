#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<pair<int,int>> d={{1,0},{1,1},{0,1},{-1,0},{-1,-1},{0,-1},{1,-1},{-1,1}};
vector<vector<int>> visited;
int n,m;
int dfs(int i,int j){
    if(i<0 or i>=n or j<0 or j>=m) return 0;
    visited[i][j]=1;
    int count=1;
    for(auto [dx,dy] : d){
        if(dx+i>=0 and dx+i<=n-1 and dy+j>=0 and dy+j<=m-1 and !visited[dx+i][j+dy]){
            count+=dfs(dx+i,j+dy);
        }
    }
    return count;
}

void test_case(){
    int x,y,t; cin >> n >> m >> x >> y >> t;
    visited.resize(n,vector<int>(m,0));
    while(t--){
        int u,v; cin >> u >> v;
        u--;v--;
        visited[u][v]=1;
    }
    cout << dfs(x-1,y-1) << endl;

}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

