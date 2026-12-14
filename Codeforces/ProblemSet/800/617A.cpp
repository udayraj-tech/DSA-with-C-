#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int x;
    cin >> x;
    
    int cnt = 0;
    while(x != 0){
        if(x >= 5){
            x -= 5;
            cnt++;
        }else if(x == 4){
            x -= 4;
            cnt++;
        }else if( x == 3){
            x -= 3;
            cnt++;
        }else if( x== 2){
            x -= 2;
            cnt++;
        }
        else if(x == 1){
            x -= 1;
            cnt++;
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