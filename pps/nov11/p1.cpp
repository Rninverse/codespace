#include <bits/stdc++.h>
using namespace std;

void solve(){
	int num; cin>>num;
	set<int> seen;
	while(seen.insert(num).second){
		num++;
		while(num%10 == 0){
			num /= 10;
		}
	}
	cout << seen.size()<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}
