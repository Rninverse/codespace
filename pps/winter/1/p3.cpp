#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod = 1e9+7;
void solve(){
    int n; cin >> n;
    vector<ll> b(n + 1), ans(n + 1), inv(n + 1);
    for(int i = 1; i <= n; i++){
        cin >> b[i];
    }
    inv[1] = 1;
    for(int i = 2; i <= n; i++){
        inv[i] = mod - mod / i * inv[mod % i] % mod;
    }
    for(int i = n; i >= 1; i--){
        if(!b[i]) continue;
        ll msk = b[i];
        ll cmb = 1;
        for(int j = 1; j <= i; j++){
            cmb = cmb * (i - j + 1) % mod * inv[j] % mod;
            b[j] = (b[j] -  msk * cmb % mod + mod) % mod;
            ans[j] |= msk;
        }
    }
    for(int i = 1; i <= n; i++){
        cout << ans[i] << " ";
    }
    cout << endl;
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}