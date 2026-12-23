#include <bits/stdc++.h>
using namespace std;
void solve(){
	int n, m; cin>>n>>m;
	vector<vector<int>> mat(n, vector<int>(m));
	for(int i = 0; i < n; i++){
		for(int j = 0 ; j < m; j++){
			cin>>mat[i][j];
		}
	}
	for(int i = 0; i<2; i++){
		string r(n, '0'), c(m, '0');
		int ref = (i == 0 ? 0 : n-1);
		for(int j = 0; j<m; j++){
			c[j] = '0'+ (mat[ref][j] ^ i);
		}
		int prev = 0; bool good = true;
		for(int i = 0; i<n; i++){
			int best = 2;
			for (int flip = 0; flip < 2; flip++){
				int last = prev;
				bool valid = true;
				for(int j = 0; j<m; j++){
					int bit = mat[i][j] ^(c[j] - '0') ^ flip;
					if(bit < last){
						valid = false;
						break;
					}
					last = bit;
				}
				if(valid && last < best){
					best = last;
					r[i] = '0' + flip;
				}
			}
			if (best==2){
				good = false;
				break;
			}
			prev = best;
		}
		if(good) {
			cout<<"YES"<<endl << r<<endl << c<<endl;
			return;
		}
	}
	cout<<"NO"<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}
