#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll n; int m;
    cin>>n>>m;
    ll pos=0;
    ll span=0;
    int ans =-1;
    for(int i = 1; i<=m; i++){
        char c;
        ll x;
        cin>>c>>x;
        if(ans!=-1) continue;
        ll next = pos + (c=='R' ? x :-x);
        ll lo =min(0LL,next);
        ll hi=max(span, next);

        if(hi-lo>=n-1) ans=i;
        else{
            pos = next-lo;
            span =hi -lo;
        }
    }
    cout<<ans<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // int t; cin>>t;
    // while(t--) 
    solve();
}