#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    int t= 0;
    int min_p = INT_MAX;

    for(int i = 0; i < n; i++){
        int c_p = 0;
        cin >> c_p;

        min_p = min(min_p, c_p);
        t += min_p;

    }
    cout << t << "\n";
    
    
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