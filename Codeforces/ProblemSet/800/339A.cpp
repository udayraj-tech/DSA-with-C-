#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    string s;
    cin >> s;
    vector<char> ans;
    
    for(int i = 0; i < s.size(); i++){
        if(s[i] != '+'){
            ans.push_back((s[i]));
        }
    }

    sort(ans.begin(), ans.end());

    for(int i = 0; i < ans.size(); i++){
        if( i > 0){
            cout << '+'; 
        }
        cout << ans[i];   
    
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