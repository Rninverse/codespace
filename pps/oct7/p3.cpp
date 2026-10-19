#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n, m;
    cin>>n>>m;
    string s;
    cin>>s;
    vector<ll> diff(n+1, 0);
    vector<ll> ans(26,0);
    for(int i = 0; i<m; i++){
        int p; cin>>p;
        diff[0]++;
        diff[p]--;
    }

    ll cnt=1;
    for(int i = 0; i<n; i++){
        cnt+=diff[i];
        ans[s[i]- 'a'] += cnt;
    }

    for(int i = 0; i<26; i++){
        cout << ans[i]<<" ";
    }
    cout<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}