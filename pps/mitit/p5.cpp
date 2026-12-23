#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n; cin>>n;
	ll mod = 998244353;
	vector<ll> wei(n), arr(n);
	for(int i = 0; i<n; i++){
		ll val;
		cin>>val;
		wei[i] = val*(i+1)*(n-i);
	}
	for(ll &val1:arr){
		cin>>val1;
	}
	sort(wei.begin(),wei.end());
	sort(arr.rbegin(), arr.rend());
	ll ans = 0;
	for(int i = 0; i<n; i++){
		ans = (ans + (wei[i] %mod)*arr[i]) % mod;
	}
	cout<<ans<<endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	int t; cin>>t;
	solve();
}
