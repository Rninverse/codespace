#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n, k; cin >> n >> k;
	int need = n ^ k;
	if(need == 0) {
		cout << "YES" << endl;
		for(int i = 1; i < n; i++){
			cout << i << ' ';
		}
		cout << 0 << endl;
		return;
	}

	int first = -1, second = -1;
	for(int i = 0; i < n; i++){
		int other = need ^ i;
		if(other < n){
			first = min(i, other);
			second = max(i, other);
			break;
		}

	}
	if(first == -1){
		cout << "NO" << endl;
		return;
	}
	cout << "YES" << endl;
	for(int i = 1; i < n; i++){
		if(i != first && i != second){
			cout << i << ' ';
		}
	}
	cout << 0 << ' ';
	if(first > 0){
		cout << first << ' ';
	}
	cout<< second << endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

