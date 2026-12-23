#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod =  998244353;

void solve(){
    int n; cin >> n;
    vector<int> cnt(n + 1);
    int pre = 0;
    bool down = false;
    bool ok = true;
    for(int i = 1; i < n; i++){
        int val; cin >> val;
        if(val != pre && cnt[val]){
            ok = false;
        }
        if(val < pre){
            down = true;
        }
        if(val > pre && down){
            ok = false;
        }
        cnt[val]++;
        pre = val;
    }

    if(cnt[n] || !cnt[n - 1] || !ok){
        cout << 0 << endl;
        return;
    }
    ll ans = 2;
    int used = 0;
    for(int i = 1; i < n; i++){
        if(!cnt[i]) continue;
        int rest = i - 1 - used;
        if(rest < cnt[i] -1){
            cout << 0 << endl;
            return;
        }
        for(int j = 0; j < cnt[i] - 1; j++){
            ans = ans * ( rest - j) % mod;
        }

        used += cnt[i];
    }
    cout << ans << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}