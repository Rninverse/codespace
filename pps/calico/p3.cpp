#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; cin>>n;
    vector<int>a(n);
    for(int &x : a){
        cin>>x;
    }
    sort(a.rbegin(),a.rend());
    vector<bool> used(n+1);
    for(int x:a){
        while(x>n || (x>0 && used[x])){
            x/=2;
        }
        if(x==0) {
            cout<<"NO"<<endl;
            return;
        }
        used[x] = true;
    }
    cout<<"YES"<<endl;

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}