#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n; cin>>n;
	vector<int> arr(n);
	for(int &x:arr) cin>>x;
	sort(arr.begin(), arr.end());
	int day=0;
	for(int x:arr){
		if(x >= day+1){
			day++;
		}
	}
	cout<<day<<endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	//int t; cin>>t;
	solve();
}
