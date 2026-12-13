#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int a , b, c;
    cin >> a >> b >> c ;

    if(a == b && b == c){
        cout << "Yes" << "\n";

    }else if(a + b == c || a + c == b || b + c == a){
        cout << "Yes" << "\n"; 
    
    }
    else {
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