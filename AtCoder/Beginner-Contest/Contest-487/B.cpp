#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    long long A, B;
    cin >> A >> B;

    if (B >= 2 * A) {
        cout << -1 << "\n";
        return;
        
    }

    // (2A - B) * 2^(N-1) >= A
    int diff = 2 * A - B;
    int power = 1;
    int N = 1;
    while (diff * power < A) {
        power *= 2;
        N++;
    }

    cout << N << "\n";
    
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