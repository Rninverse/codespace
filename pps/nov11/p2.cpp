#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n; string a; cin>>n>>a;
	int rep[10];
	for(int i = 1; i <= 9; i++){
		cin >> rep[i];
	}
	bool start = false;
	for(int i = 0; i < n; i++){
		int dig = a[i] - '0';
		if(start == 0 && rep[dig] <= dig){
			continue;
		}
		if(rep[dig] < dig){
			break;
		}
		start = true;
		a[i] = '0' + rep[dig];
	}
	cout<<a<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}
