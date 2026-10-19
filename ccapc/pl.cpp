#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; cin>>n;
    vector<int> a(n);
    for(int &x:a){
        cin>>x;
    }
    ll ans=0;
    for(int i = 0; i<n; i++){
        int mn = INT_MAX;
        for(int j = i+1; j<n; j++){
            if(j > i+1){
                mn=min(mn, a[j-1]);
            }
            if(mn>max(a[i], a[j])){
                ans++;
            }
        }
    }
    cout<<ans<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}