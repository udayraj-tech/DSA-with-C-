#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    string s1, s2, key; 
    cin >> s1 >> s2 >> key;
    
    bool found1 = (s1[0] == key[0] || s1[1] == key[0]);
    bool found2 = (s2[0] == key[1] || s2[1] == key[1]);

    if (found1 && found2) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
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