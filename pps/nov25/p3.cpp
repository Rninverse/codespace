#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int limit = 200000;

void solve(){
	int len; cin >> len;
	vector<int> cnt(limit + 1);
	for(int i = 0; i < len; i++){
		int n; cin >> n;
		cnt[n]++;
		if(cnt[n] == 3){
			cout << "NO" << endl;
			return;
		}
	}
	vector<int> inc, dec;
	for(int i = 0; i <= limit; i++){
		if(cnt[i] >= 1) inc.push_back(i);
		if(cnt[i] == 2) dec.push_back(i);
	}
	reverse(dec.begin(), dec.end());
	cout << "YES" << endl;
	cout << inc.size() << endl;
	for(int x : inc){
		cout << x << ' ';
	}
	cout << endl;
	cout << dec.size() << endl;
	for(int x : dec){
		cout << x << ' ';
	}
	cout << endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	//int t; cin >> t;
	solve();
}
