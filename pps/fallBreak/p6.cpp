#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	ll n, k;
	cin >> n >> k;
	vector<pair<ll, ll>> lab(n);
	ll low = LLONG_MAX;
	ll cap = LLONG_MAX;
	for(int i = 0; i < n; i++){
		ll a, b, c;
		cin >> a >> b >> c;
		ll sum = a + b + c;
		ll extra = 0;
		low = min(low, sum);
		if(a == b && b == c){
			cap = min(cap, sum);
		}
		else if (a <= b && b <=c){
			extra = 2 * (min(b - a, c - b) + 1);
		}
		lab[i] = {sum, extra};
	}
	ll high = min(low + k, cap);
	while(low < high){
		ll mid = low + (high - low + 1)/2;
		ll left = k;
		for(auto [sum, extra] : lab){
			if(sum < mid) {
				left -= mid - sum + extra;
			}
			if(left < 0){
				break;
			}
		}
		if(left >= 0) {
			low = mid;
		}
		else {
			high = mid -1;
		}
	}
	cout << low << endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

