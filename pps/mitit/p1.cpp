#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n,x,y; cin>>n>>x>>y;
	string num; cin>>num;
	int ans = 0;
	for(int i = 0; i<x; i++){
		char need = (i== y ? '1' : '0');
		if(num[n-1 -i] !=need){
			ans++;
		}
	}
	cout<<ans<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	//int t; cin>>t;
	solve();
}
