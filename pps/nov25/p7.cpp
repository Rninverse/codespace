#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int high = 200001;
void solve(){
	//x > then largest decrease, x < then smallest inc
	int len; cin >> len;
	vector<int> s(len);
	for(int i = 0; i < len; i++){
		cin >> s[i];
	}
	vector<array<int, 2>> p(len);
	int inc = -1;
	int dec = high;
	
	for(int i = 1; i < len; i++){
		int inc1 = high;
		int dec1 = -1;
		if(dec != -1 && s[i] > s[i -1]){
			dec1 = dec;
			p[i][0] = 0;
		}
		if(s[i] > inc && s[i - 1] > dec1){
			dec1 = s[i - 1];
			p[i][0] = 1;
		}
		if(inc != high && s[i] < s[i - 1]){
			inc1 = inc;
			p[i][1] = 1;
		}
		if(s[i] < dec && s[i-1] < inc1){
			inc1 = s[i - 1];
			p[i][1] = 0;
		}
		dec = dec1;
		inc = inc1;
	}
	if(dec == -1 && inc == high){
		cout << "NO" << endl;
		return;
	}
	vector<int> ans(len);
	int cur = (dec == -1);
	for(int i = len - 1; i > 0; i--){
		ans[i] = cur;
		cur = p[i][cur];
	}
	ans[0] = cur;
	cout << "YES" << endl;
	for(int i = 0; i < len; i++){
		if(i > 0) cout << ' ';
		cout << ans[i];
	}
	cout << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	int t; cin >> t;
	solve();
}
