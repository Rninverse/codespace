#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	ll n,k; cin>>n>>k;
	ll min = k*(k+1)/2;
	if(n<min){
		cout<<"NO"<<endl;
		return;
	}
	ll extra = n-min;
	ll add = extra /k;
	ll rem = extra % k;
	bool bad = add == 0 && rem > 0 && rem == k-1;
	if(bad && k<4){
		cout<<"NO"<<endl;
		return;
	}
	cout<<"YES"<<endl;
	for(int i = 1; i<=k; i++){
		ll val = i+add;
		if(i>k-rem) val++;
		if(bad && i ==2) val--;
		if(bad && i == k) val++;
		if(i>1) cout<<' ';
		cout<< val;
	}
	cout<<endl;

}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}
