#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll n, k;
    cin >> n >> k;
    string s; cin >> s;
    ll zer = count(s.begin(), s.end(), '0');
    ll one = n - zer;
    if(zer > one){
        swap(zer, one);
    }
    k = min(k, zer);
    zer -= k;
    one += k;
    cout << 1+ zer * (zer + 1) / 2 + one * (one + 1) / 2 << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}