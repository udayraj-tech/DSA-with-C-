#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

char toLower(char ch){
    if(ch >= 'a' && ch <= 'z'){
        return ch;
    }
    else{
        char temp = ch - 'A' + 'a';
        return temp;
    }
}

void solve() {
    string s1, s2;
    cin  >> s1 >> s2;
    int ans = 0;

    for(int i = 0; i < s1.size(); i++ ){
        if(toLower(s1[i]) < toLower(s2[i])){
            ans = -1;
            break;
        }else if (toLower(s1[i]) > toLower(s2[i])){
            ans = 1;
            break;
        }
    }
    cout << ans << "\n";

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