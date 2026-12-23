#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
	int n; cin>>n;
	vector<int> arr(n);
	multiset<int> num;
	for(int i = 0; i < n; i++){
		cin>>arr[i];
	}
	for(int i = 0; i<n; i++){
		int val; cin>>val;
		num.insert(val);
	}
	for(int i = 0; i< n; i++){
		auto pos = num.lower_bound(n-arr[i]);
		if(pos == num.end()){
			pos = num.begin();
		}
		cout<<(arr[i] + *pos) %n;
		if(i<n-1) cout<< ' ';
		else cout<< endl;
		num.erase(pos);
		}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}
