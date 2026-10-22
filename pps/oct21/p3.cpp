#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; cin>>n;
    vector<int> f(n+1), used(n+1);
    vetor<int> empty, missing, nah;
    for(int i = 1; i<=n; i++){
        cin>>f[i];
        if(f[i]) used[f[i]]=1;
        else empty.push_back(i)
    }
    for(int i = 1; i <= n; i++){
        if(!used[i]) missing.push_back(i);

    }
    for(int i = 0; i < (int)empty.size(); i++){
        f[empty[i]] =missing[i];
        if(empty[i]==missing[i]){
            nan.push_back(empty[i]);
        }
        if(nah.size() ==1){
            int x= nah[0];
            int other = (empty[0]==x ? empty[1] : empty[0]);
            swap(f[x],f[other]);
        }
        else {
            for(int i =1; i<(int)bad.size(); i++){
                swap(f[nah[0]], f[nah[i]]);
            }
            for(int i = 1; i<=n; i++) cout<<f[i]<<" ";
            cout<<endl;
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}