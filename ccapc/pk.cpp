#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; cin>>n;
    vector<ll> a(n+1);
    for(int i = 1; i<=n; i++) cin>>a[i];
    vector<vector<int>> adj(n+1); 
    for(int i = 0; i<n-1; i++){
        int u,v; cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> parent(n+1,0);
    vector<int> order;
    order.reserve(n); order.push_back(1);
    for(int i = 0; i<(int)order.size(); i++){
        int u = order[i];
        for(int v: adj[u]){
            if(v==parent[u]) continue;
            parent[v] = u;
            order.push_back(v);
        }
    }
    vector<ll> dp(n+1,0);
    for (int i = n - 1; i>=0; i--) {
        int u = order[i];
        bool include = false;
        for (int v : adj[u]) {
            if (v==parent[u]) continue;
            ll result = a[v]-dp[v];
            if (!include || result>dp[u]){
                dp[u] =result;
            }
            include=true;
        }
    }

    if (dp[1]>0){
        cout<<"Alice" <<endl;
    }
    else if (dp[1]<0){
        cout<<"Bob"<<endl;
    }
    else cout<<"Tie" <<endl;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}