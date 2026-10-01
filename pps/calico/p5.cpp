#ifndef CP_TEMPLATE
#define CP_TEMPLATE

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
#include <stack>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <numeric>
#include <cmath>
#include <cstring>
#include <climits>
#include <cstdint>

using namespace std;

using ll = long long;
using u32 = uint32_t;
using u64 = uint64_t;
using ld = long double;

#define endl '\n'
#define sz(x) int((x).size())
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define pb push_back
#define ff first
#define ss second

template<class T>
bool chmin(T& a,T b){
    if (b < a){
        a = b;
        return true;
    }
    return false;
}

template<class T>
bool chmax(T& a,T b){
    if (a < b){
        a = b;
        return true;
    }
    return false;
}

#ifdef DEBUG
#define dbg(...)                                           \
    cerr << "L" << __LINE__ << " [" << #__VA_ARGS__ << "]" \
         << ": ";                                          \
    [](auto&& __a, auto&&... __b) -> void {                \
        cerr << __a;                                       \
        ((cerr << " | " << __b), ...);                    \
        cerr << endl;                                      \
    }(__VA_ARGS__);
#else
#define cerr   \
    if (false) \
    cerr
#define dbg(...)
#endif

#endif 


void solve(){
    int n,m;
    cin >> n >> m;
    vector<string> a(n);
    map<string, array<int,3>> mp;
    for(int i = 0; i<n; i++){
        cin >> a[i];
        for(int j = 0; j+1<m; j++){
            string cur = a[i].substr(j,2);
            mp[cur] = {j+1,j+2,i+1};
        }
        for(int j = 0; j+2<m; j++){
            string cur = a[i].substr(j,3);
            mp[cur] = {j+1,j+3,i+1};
        }
    }
    string s;
    cin >> s;
    vector<int> dp(m+1,0);
    vector<int> pre(m+1,-1);
    vector<array<int,3>> take(m+1);
    dp[0] = 1;
    for(int i = 0; i<m; i++){
        if(!dp[i]) continue;
        //length 2
        if(i+2<=m){
            string cur=s.substr(i,2);
            if(mp.count(cur) &&!dp[i+2]){
                dp[i+2] =1;
                pre[i+2] =i;
                take[i+2] =mp[cur];
            }
        }
        // length 3
        if(i+3<=m){
            string cur = s.substr(i,3);
            if(mp.count(cur) && !dp[i+3]){
                dp[i+3] = 1;
                pre[i+3] =i;
                take[i+3]=mp[cur];
            }
        }
    }
    if(!dp[m]){
        cout <<-1<<endl;
        return;
    }
    vector<array<int,3>> ans;
    int cur= m;
    while(cur>0){
        ans.pb(take[cur]);
        cur =pre[cur];
    }
    reverse(all(ans));
    cout<<sz(ans)<<endl;
    for(auto [l,r,id]:ans){
        cout <<l<<' '<< r<<' '<<id<<endl;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}