#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int len; cin >> len;
	vector<int> odd, even;
	for(int i = 0; i < len; i++){
		int n; cin >> n;
		if(n % 2 == 0){
			even.push_back(n);
		}
		else {
			odd.push_back(n);
		}
	}
	if(odd.size() < even.size()){
		swap(odd, even);
	}
	int keep = max(0, (int)odd.size() - (int)even.size() - 1);
	sort(odd.begin(), odd.end());
	int ans = 0;
	for(int i = 0; i < keep; i++){
		ans += odd[i];
	}
	cout << ans << endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	solve();
}
