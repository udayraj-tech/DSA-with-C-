#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve(){
    int n, k; 
    cin >> n >> k;
    vector<int> s(n);

    for(int i = 0; i < n; i++){
        cin >> s[i];
    }

    int cnt = 0;

    for(int j = 0; j < n; j++){
        if(s[j] >= s[k - 1] && s[j] != 0){
            cnt += 1;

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