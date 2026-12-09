#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    int total = a + b + c;
    if (total >= 120 && a >= 35 && b >= 35 && c >= 35) {
        cout << "PASS" << endl;
    } else {
        cout << "FAIL" << endl;
    }

    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    
    while (t--) {
        solve();
    }
    return 0;
}