#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    vector<int> h(n+1);
    for(int i = 1; i<=n; i++){
        cin>>h[i];
    }
    vector<int> single(n+1), paired(n+1);
    int ans=1;
    for(int i = 1; i<=n; i++){
        single[i] = 1;
        if(i>=2 && h[i-1] < h[i])
            single[i] = max(single[i], single[i-1]+1);
        if(i>=3 && h[i-2] < h[i])
            single[i]= max(single[i], paired[i-1]+1);
        ans = max(ans, single[i]);
        if(i==1){
            continue;
        }
        int first = 1;
        if(i>=3 && h[i-2] < h[i])
            first =max(first, single[i-2] +1);
        if(i>=4 && h[i-3] < h[i])
            first = max(first, paired[i-2]+1);
        paired[i] = (h[i]< h[i-1] ? first+1 : 1);
        ans=max({ans, first, paired[i]});
    }
    cout<<ans<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
