#include<bits/stdc++.h>

using namespace std;

long long get_cost(const vector<long long>& arr) {
    long long total = 0, mx = 0;
    for (long long val : arr) {
        mx = max(mx, val);
        total += mx;
    }
    return total;
}

void solve() {
    int n;
    long long x;
    cin >> n >> x;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    for (int i = 1; i <= n; ++i) {
        long long best_cost = 0;
        for (int pos = 0; pos <= i; ++pos) {
            vector<long long> temp;
            for (int j = 0; j < pos; ++j) temp.push_back(a[j]);
            temp.push_back(x);
            for (int j = pos; j < i; ++j) temp.push_back(a[j]);
            best_cost = max(best_cost, get_cost(temp));
        }
        cout << best_cost << (i == n ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
