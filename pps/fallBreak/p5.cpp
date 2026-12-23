#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n, cur;
	cin >> n >> cur;
	vector<int> pri;
	for(int i = 2; i * i <= cur; i++){
		if(cur % i == 0){
			pri.push_back(i);
			while(cur % i == 0){
				cur /= i;
			}
		}
	}
	if(cur > 1){
		pri.push_back(cur);
	}
	vector<ll> sum(pri.size());
	ll ans = 0;
	for(int i = 0; i < n; i++){
		int pile;
		cin >> pile;
		for(int j = 0; j < pri.size(); j++){
			if(pile % pri[j] == 0){
				sum[j] += pile;
				ans = max(ans, sum[j]);
			}
		}

	}
	cout << ans << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

