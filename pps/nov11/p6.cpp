#include <bits/stdc++.h>
using namespace std;

void solve(){
        int n; cin>>n;
        vector<int> f(200001);
        int high = 0;
        for(int i = 0; i < n; i++){
                int height; cin>>height;
                f[height]++;
                high = max(high, height);
        }
        int left = 1, total = 0, best = 0, low = 0, higha = 0;
        for(int i = 1; i<=high; i++){
                if(f[i]==0){
                        left = i+1;
                        total = 0;
                        continue;
                }
                total += f[i];
                if(total > best){
                        best = total;
                        low = left;
                        higha = i;
                }
                if(f[i] == 1){
                        left = i;
                        total = 1;
                }
        }
        vector<int> res;
        res.reserve(best);
        for(int i = low; i<=higha; i++){
                int copy = f[i];
                if(low < i && i < higha){
                        copy--;
                }
                for(int idx = 0; idx < copy; idx++){
                        res.push_back(i);
                }
        }
        for(int i = higha-1; i > low; i--){
                res.push_back(i);
        }
        cout<<best<<endl;
        for(int i = 0; i<best; i++){
                if(i>0) cout<<' ';
                cout<<res[i];
        }
        cout<<endl;
}

int main(){
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        solve();
}
