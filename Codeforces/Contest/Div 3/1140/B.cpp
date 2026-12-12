#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    vector<int> pos(n + 1);
    for (int i = 1; i <= n; i++) {
        int b;
        cin >> b;
        pos[b] = i;
    }

    ll total_dist = 0;
    int curr = 1;

    for (int val = n; val >= 1; val--) {
        total_dist += abs(curr - pos[val]);
        curr = pos[val];
    }

    cout << total_dist << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
