#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod = 998244353;

void solve(){
    int n, m; cin >> n >> m;
    if(n == 2){
        cout << 0 << endl;
        return;
    }
    vector<ll> inv(n);
    inv[1] = 1;
    for(int i = 2; i < n; i++){
        inv[i] = mod - mod / i * inv[mod % i] % mod;
    }
    ll ans = 1;
    for(int i = 1; i < n; i++){
        ans = ans * (m - i + 1) % mod * inv[i] % mod;
    }

    ans = ans * (n - 2) % mod;
    for(int i = 0; i < n -3; i++){
        ans = ans * 2 % mod;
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