#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll a,b,c; cin>>a>>b>>c;
    ll na = 2*b-c;
    if(na>0 && na%a==0){
        cout<<"YES"<<endl;
        return;
    }
    if((a+c)%2 == 0){
        ll nb = (a+c)/2;
        if (nb%b==0) {
            cout<<"YES"<<endl;
            return;
        }
    }
    ll nc = 2*b-a;
    if(nc >0 && nc%c==0) {
        cout<<"YES"<<endl;
        return;
    }
    cout<<"NO"<<endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}