#include<bits/stdc++.h>
#include <vector>
using namespace std;
#define int long long
#define endl "\n"

vector<vector<char>> ma; 
vector<vector<int>> visited; 
int n,m; 
vector<pair<int,int>> d= {{1,0},{0,1},{-1,0},{0,-1}};
int dfs(int i,int j){
    if(i<0 or i>=n or j<0 or j>=m) return 0;
    visited[i][j]=1;
    int count=0;
    bool costa=0;
    if(i==0 or i==n-1 or j==0 or j==m-1) costa=1;
    for (auto [dx,dy] : d) {
        if(i+dx<0 or i+dx>=n or j+dy<0 or j+dy>=m) continue;
        if(ma[i][j]=='#' and ma[i+dx][j+dy]=='.' and !costa){ma[i][j]='x';costa=1;}
        if(!visited[i+dx][j+dy] and ma[i+dx][j+dy]!='.') count+=dfs(i+dx, j+dy);
    }
    count+=costa;
    return count;
}

void test_case(){
    cin >> n >> m;

    ma.resize(n,vector<char>(m));
    visited.assign(n,vector<int>(m,0));
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> ma[i][j];
        }
    }
    int count=0;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            if(!visited[i][j] and ma[i][j]!='.') count+=dfs(i,j);
        }
    }
    cout << count << endl;
}

int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	test_case();
}

