#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
	int n;
	string str, ans;
	cin >> n >> str;
	for(char x : str){
		if(ans.size()%2 ==0|| x != ans.back()){
			ans+= x;
		}
	}
	if(ans.size() %2==1){
		ans.pop_back();
	}
	cout<<n-ans.size()<<endl;
	cout<<ans<<endl;

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	//int t; cin>>t;
	solve();
}
