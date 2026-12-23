#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n; cin >> n;
	int l = 0, r = 0;
	for(int i = n % 4; i >= 1; i--){
		if(l <= r){
			l += i;
		}
		else r += i;
	}
	cout << abs(l - r) << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	//int t; cin>>t;
	solve();
}

