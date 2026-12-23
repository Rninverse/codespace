#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n, l;
	cin >> n >> l;
	vector<int> cnt(l + 1);
	for(int i = 0; i < n; i++){
		int val;
		cin >> val;
		cnt[val]++;
	}
	int ans = 0;
	int suf = 0;
	for(int i = l; i >= 1; i--){
		suf += cnt[i];
		int tot = suf;
		if(2 * i <= l){
			tot += cnt[ 2 * i];
		}
		ans = max(ans, tot);
	}
	cout << ans << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

