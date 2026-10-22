#include <iostream>
#include <climits>
using namespace std;
using ll = long long;
void solve(){
    int n; cin>>n;
    ll mn = LLONG_MAX;
    ll mx = LLONG_MIN;
    for(int i = 0; i<n; i++){
        ll x; cin>>x;
        mn = min(mn,x); 
        mx = max(mx,x);
    }
    cout<<mx-mn<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}