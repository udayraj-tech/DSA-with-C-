#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int a , b;
    cin >> a >> b;

    if(b > a && b - a <= 2){
        cout << "Yes" << "\n";

    }else if(a > b && a - b <= 3){
        cout << "Yes" << "\n";
        
    }else{
        cout << "No" << "\n";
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