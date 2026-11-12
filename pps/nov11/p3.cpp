#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n; cin>>n;
	vector<int> a(n);
	for(int i = 0; i < n; i++){
		cin>>a[i];
	}
	int l = 0, r = n-1, last = 0;
	string move;
	while(l<=r){
		bool left = a[l] > last;
		bool right = a[r] > last;
		if(left == 0 && right == 0){
			break;
		}
		if(left != 0 && (right==0 || a[l] <= a[r])){
			last = a[l];
			l++;
			move += 'L';
		}
		else {
			last = a[r];
			r--;
			move += 'R';
		}
	}
	cout<< move.size()<< endl;
	cout<<move << endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}
