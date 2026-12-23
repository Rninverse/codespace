#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	string s;
	cin >> s;
	bool longer = false;
	bool shorter = false;
	int len = s.size();
	for(int i = 1; i < len - 1; i++){
		if(s[i - 1] != s[i + 1]) continue;
		if(s[i] == s[i - 1]) longer = true;
		else shorter = true;
	}
	cout << 1 + longer + shorter << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

