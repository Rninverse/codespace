#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int len, mod;
	cin >> len >> mod;
	vector<int> pre(len + 1), cnt(mod);
	for(int i = 1; i <= len; i++){
		int n; cin >> n;
		pre[i] = (pre[i - 1] + n) % mod;
	}
	ll ans = 0;
	for(int r = mod + 1; r <= len; r++){
		cnt[pre[r - mod - 1]]++;
		ans += cnt[pre[r]];
	}
	cout << ans << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

