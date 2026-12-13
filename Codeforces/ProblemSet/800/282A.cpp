#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    int x = 0;
    while (t--) {
        string s;
        cin >> s;

        
        if(s[1] == '+'){
            x++;
        }else if(s[1] == '-'){
            x--;
        }
        
    }
    cout << x << "\n";
    return 0;
}