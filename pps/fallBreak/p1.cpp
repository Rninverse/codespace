#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int len; cin>>len;
	vector<int> arr(len);
	int odd = 0;
	for(int &x:arr) {
		cin>>x;
		odd += x%2;
	}
	if(odd > 0 && odd < len){
		sort(arr.begin(), arr.end());
	}
	for(int i = 0; i<len; i++){
		if(i > 0) cout<<' ';
		cout<<arr[i];
	}
	cout<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t;
	while(t--) solve();
}

