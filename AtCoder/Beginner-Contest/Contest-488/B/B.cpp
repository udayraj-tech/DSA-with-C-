#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    string s;
    cin >>  s;


     bool seen[256] = {false};

    for (int i = s.length() - 1; i >= 0; i--) {
        if (!seen[s[i]]) {
            cout << s[i];
            seen[s[i]] = true;
        }
    }

    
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