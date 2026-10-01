#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void dih(){
    int n,k; 
    cin >>n>>k;
    string s; cin>> s;
    vector<int> count(26);
    for(char x :s){
        count[x-'a']++;
    }
    int pair=0;
    int single=0;
    for(int c :count){
        pair+=c/2;
        single+=c%2;
    } 
    int ans =(pair/k)*2;
    single +=(pair%k)*2;
    if(single>=k) ans++;
    cout<<ans<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) dih();
}