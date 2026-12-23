#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	string s; cin >> s;
	sort(s.begin(), s.end());
	for(int i = 1; i < s.size(); i++){
		if(s[i] != s[i - 1] + 1){
			cout << "NO" << endl;
			return;
		}
	}
	cout << "YES" << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--) solve();
}
