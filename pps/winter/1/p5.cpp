#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n, m,t; cin >> n >> m >> t;
    ll cmb[31][31] = {};
    for(int i = 0; i <= 30; i++){
        cmb[i][0] = 1;
        for(int j = 1; j <= i; j++){
            cmb[i][j] = cmb[i -1][j-1] + cmb[i - 1][j];
        }
    }
    ll ans = 0;
    for(int i = max(4, t-m); i <= min(n, t-1); i++){
        ans += cmb[n][i] * cmb[m][t-i];
    }
    cout << ans << endl;

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // int t; cin >> t;
    // while(t--) solve();
    solve();
}