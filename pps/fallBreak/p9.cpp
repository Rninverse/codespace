#include <bits/stdc++.h>
using namespace std;
using ll = long long;


const int mod = 998244353;
const int limit = 1000000;
ll fact[limit + 1],  inv[limit + 1];
ll power(ll base, ll exp){
	ll ans = 1;
	while(exp > 0){
		if(exp & 1){
			ans = ans * base % mod;
		}
		base = base * base % mod;
		exp >>= 1;
	}
	return ans;
}


ll choose(int tot, int cnt){
	return fact[tot] * inv[cnt] % mod * inv[tot - cnt] % mod;
}




void solve(){
	//00 111 000       000 111 0
	//[zero-1   one-1]
	//[zrun-1   orun-1]
	int n; string s;
	cin >> n >> s;
	int zero = 0, one = 0, zrun = 0, orun = 0;
	for(int i = 0; i < n; i++){
		if(s[i] == '0'){
			zero++;
			if(i == 0 || s[i] != s[i - 1]){
				zrun++;
			}
		}
		else {
			one++;
			if(i == 0 || s[i] != s[i - 1]){
				orun++;
			}
		}
	}
	ll ans = 1;
	if(zero > 0){
		ans = ans * choose(zero - 1, zrun - 1) % mod;
	}
	if(one > 0){
		ans = ans * choose(one - 1, orun - 1) % mod;
	}
	cout << ans << endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	fact[0] = 1;
	for(int i = 1; i <= limit; i++){
		fact[i] = fact[i - 1] * i % mod;
	}
	inv[limit] = power(fact[limit], mod - 2);
	for(int i = limit; i >= 1; i--){
		inv[i - 1] = inv[i] * i % mod;
	}

	int t; cin>>t;
	while(t--) solve();
}

