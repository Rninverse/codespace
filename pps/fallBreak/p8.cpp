#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int l, r;
	cin >> l >> r;
	int bit = 29;
	while(((l >> bit) & 1) == ((r >> bit) & 1)) {
		bit--;
	}
	int second = (r >> bit) << bit;
	int first = second - 1;
	int third = l;
	while(third == first || third == second){
		third++;
	}
	cout << first << ' ' << second << ' ' << third << endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

