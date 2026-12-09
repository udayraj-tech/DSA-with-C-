#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int R, G, T;

    if (cin >> G >> R >> T) {
        long long cycle = G + R;
        long long remainder = T % cycle;
        
        if (remainder < G) {
            cout << "Green\n";
        } else {
            cout << "Red\n";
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