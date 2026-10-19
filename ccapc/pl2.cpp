#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; cin>>n;
    vector<int> st;
    ll ans=0;
    for(int i = 0;i<n;i++){
        int x; cin>>x;
        while(!st.empty() && st.back()>=x){
            st.pop_back();
            ans++;
        }
        if(!st.empty()) ans++;
        st.push_back(x);
    }
    cout<<ans<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}