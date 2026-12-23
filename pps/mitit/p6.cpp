#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n,m;
    cin >>n>>m;
    vector<int> need(n + 1);
    int total = 0;
    for (int i = 1; i <= n; i++) {
        cin >> need[i];
        total += need[i];
    }
    vector<pair<int, int>> offers(m);
    for (auto &[day, type] : offers) {
        cin >>day>>type;
    }
    sort(offers.begin(), offers.end());
    int low = total, high = 2 * total;
    while (low < high) {
        int mid = (low + high) / 2;
        vector<int> last(n + 1, 0);
        for (auto [day, type] : offers) {
            if (day > mid) break;
            last[type] = day;
        }
        int bought = 0;
        for (auto [day, type] : offers) {
            if (day > mid) break;
            if (day != last[type]) continue;
            bought += min(need[type], day - bought);
            last[type] = 0;
        }
        if (2 * total - bought <= mid) {
            high = mid;
        } else {
            low = mid + 1;
        }
    }
    cout<<low<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
