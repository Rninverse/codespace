#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
ll n,k; cin>>n>>k;
cout<<n/k*k+min(n%k,k/2)<<endl;
}

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);
int t; cin>>t;
while(t--) solve();
}
