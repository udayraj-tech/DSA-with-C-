#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    int min_locker = 1e9 + 7;

    for (int i = 1; i <= n; i++) {
        int locker;
        cin >> locker;

        if (locker % 3 != 2) {
            if (locker < min_locker) {
                min_locker = locker;
            }
        }
    }

    if (min_locker == 1e9 + 7) {
        cout << -1 << endl;
    } else {
        cout << min_locker << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
