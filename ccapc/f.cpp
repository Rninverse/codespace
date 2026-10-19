#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    unordered_map<int,int> freq;
    for(int i = 0; i<n; i++){
        int x; cin>>x;
        freq[x]++;
    }
    int a=0;
    int b=0;
    for(auto [x, count] : freq){
        if(count > a){
            b=a;
            a= count;
        }
        else if(count>b){
            b =count;
        }
    }
    cout<<b<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}