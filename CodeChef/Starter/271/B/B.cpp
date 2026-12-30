#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n, m;
    cin >> n >> m;

    vector<int> st(n);
    for(int i = 0;  i < n; i++){
        cin >> st[i];
    }
    
    int sum = 0;
    for(int i =0; i < n; i++){
        sum += st[i];
    }
    
    int rem = m - sum;

    int count = 0;
    
    for(int i = 0; i < n; i++) {
        if(st[i] == rem) {
            count++;
        }
    }
    
    if(count == 1) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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