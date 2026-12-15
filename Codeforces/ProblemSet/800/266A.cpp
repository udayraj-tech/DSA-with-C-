#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n;
    string s;
    cin >> n>> s;

    int cnt = 0;
    if(s.size() == n) {
        for(int i =0; i < n; i++){
            if(s[i] == s[i+1]){
                cnt += 1;
            }
        }

    }
    cout << cnt << "\n";
    
    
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