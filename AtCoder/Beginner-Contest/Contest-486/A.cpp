#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n ; 
    cin >> n;
    string t;
    cin >> t;

    for(int i = 0; i < n; i++){
        if (t[i] == 'A') cout << "Alpha" << " ";
        else if(t[i] == 'B') cout << "Bravo" << " ";
        else  cout << "Charlie" << " ";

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