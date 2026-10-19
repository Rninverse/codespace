#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    int n; cin>>n;
    vector<int> m(n),c(n);
    for(int &x : m){
        cin>>x;
    }
    for(int &x : c){
        cin>>x;
    } 
    int offset=10000;
    bitset<20001> normal, inv;
    for(int i=0;i<n;i++){
        int d=m[i]-c[i];
        bitset<20001> next=inv;
        if(d>=0){
            next |= inv<<d;
            next |= normal>>d;
            normal |= normal<<d;
        }
        else{
            next |= inv>>(-d);
            next |= normal<<(-d);
            normal |= normal>>(-d);
        }

        next.set(offset -d);
        normal.set(offset+d);
        inv=next;
    }
    cout<<(normal[offset] || inv[offset] ? "YES" : "NO")<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // int t; cin>>t;
    // while(t--)
    solve();
}