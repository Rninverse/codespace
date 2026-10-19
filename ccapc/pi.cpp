#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll x,y;
    cin >>x>>y;
    if(y%x != 0){
        cout << -1 << endl;
        return;
    }
    ll target = y/x;
    if(target ==1){
        cout <<0<< endl;
        return;
    }
    ll power =1;
    int operations=1;

    while(power< target){
        power*= 2;
        operations++;
    }
    cout<<operations<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}