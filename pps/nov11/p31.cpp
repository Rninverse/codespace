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
		if (!left && !right){
			break;
		}
		if ( left && right && a[l] == a[r]){
			int lcnt = 1, rcnt = 1;
			for(int i = l; i< r && a[i] < a[i+1]; i++){
				lcnt++;
			}
			for(int i = r; i > l && a[i] < a[i-1]; i--) rcnt++;
			if (lcnt >= rcnt){
				move.append(lcnt, 'L');
			}
			else { move.append(rcnt, 'R');
			}
			break;
		}
		if (left && (!right || a[l] < a[r])){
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
	cout<<move.size()<<endl;
	cout<<move<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}


