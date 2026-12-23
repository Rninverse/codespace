#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long k;
    cin >> n >> k;

    vector<pair<long long, long long>> labs(n);
    long long low = LLONG_MAX, cap = LLONG_MAX;

    for (int i = 0; i < n; i++) {
        long long a, b, c;
        cin >> a >> b >> c;

        long long sum = a + b + c;
        long long extra = 0;

        low = min(low, sum);

        if (a == b && b == c) {
            cap = min(cap, sum);
        } else if (a <= b && b <= c) {
            extra = 2 * (min(b - a, c - b) + 1);
        }

        labs[i] = {sum, extra};
    }

    long long high = min(low + k, cap);

    while (low < high) {
        long long mid = low + (high - low + 1) / 2;
        long long left = k;

        for (auto [sum, extra] : labs) {
            if (sum < mid) {
                left -= mid - sum + extra;
                if (left < 0) break;
            }
        }

        if (left >= 0) {
            low = mid;
        } else {
            high = mid - 1;
        }
    }

    cout << low << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
