#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n;
    string s;
    cin >> n >> s;
    int cnt = 0;
    // if(s[0] == '1'){
    //     cnt++;
    // }
    
    for(int i = 0; i < n ; i++){
        if(s[i] == '1' && s[i-1]=='1'){
            cnt = cnt + 2;
        }
        else if(s[i] == '1'){
            cnt++;
        }
    }

    cout << cnt << "\n";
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