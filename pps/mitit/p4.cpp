#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n; cin>>n;
	vector<ll> arr(n);
	for(ll &x: arr) cin>>x;
	sort(arr.begin(), arr.end());
	ll num = arr.front()*arr.back();
	for(int i =0; i<(n+1)/2; i++){
		if(arr[i] * arr[n-1-i] != num){
			cout<<-1<<endl;
			return;
		}
	}
	cout<<num<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}
