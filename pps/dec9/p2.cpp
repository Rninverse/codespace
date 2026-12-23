#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int l, color;
	cin >> l >> color;
	vector<int> fr(5000, 0);
	vector<pair<int,int>> n(l);
	for(int i = 0; i < l; i++){
		int val; cin >> val;
		n[i] = {val, i};
		fr[val]++;
		if(fr[val] > color){
			cout << "NO" << endl;
			return;
		}
	}
	sort(n.begin(), n.end());
	int colors = 1;
	vector<int> ans(l);
	for(int i = 0; i < l; i++){
		ans[n[i].second] = colors;
		colors++;
		if(colors > color) colors = 1;
	}
	cout << "YES" << endl;
	for(int i = 0; i < l; i++){
		cout << ans[i] << (i + 1 == l ? '\n' : ' ');
	}

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	int t; cin >> t;
	solve();
}

