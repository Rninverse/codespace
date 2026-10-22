#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
int h,m; cin>>h>>m;
cout<<1440-h*60-m<<endl;
}

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);
int t; cin>>t;
while(t--) solve();
}