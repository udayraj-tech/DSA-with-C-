#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    string s;
    cin >> s;

    int left = 0;
    for (int right = 0; right < (int)s.size(); right++) {
        if (s[right] != s[left]) {
            left = right;
        }
        if (right - left + 1 >= 7) {
            cout << "YES\n";
            return ;
        }
    }

    cout << "NO\n";
    return ;
    
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}