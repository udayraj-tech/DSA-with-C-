#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

int solve() {
    int a, b, c;
    cin >> a >> b >> c;
    return a + b + c;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    int total = 0;
    cin >> t;
    while (t--) {
        
        if(solve() >= 2){
            total += 1;
        }
    }
    cout << total << "\n";
    return 0;
}