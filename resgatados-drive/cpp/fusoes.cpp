#include <bits/stdc++.h>
using namespace std;

vector<int> parent,sz;
int findset(int i){
	return parent[i]=(parent[i]==i)?i:findset(parent[i]);
}

void uni(int i,int j){
	int a=findset(i);
	int b=findset(j);
	if(a==b) return;
	if(sz[a]<sz[b]) swap(a,b);
	parent[b]=a;
	sz[a]+=sz[b];
}

int main(){
	int n,m; cin >> n >> m;
	parent.resize(n); sz.resize(n);
	for(int i=0;i<n;i++){
		parent[i]=i;
		sz[i]=1;
	}
	for(int i=0;i<m;i++){
		char c;
		int k,l;
		cin >> c >> k >> l;
		if(c=='C'){
			cout << ((findset(k)==findset(l))?"S":"N") << endl;
		}else{
			uni(k,l);
		}
	}
}
