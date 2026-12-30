#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n, m, k;
    cin >> n >> m >> k;
    
    vector<string> s(n);
    vector<int> initial_score(n, 0);
    
    // Input lein aur har student ka initial score calculate karein
    for(int i = 0; i < n; i++) {
        cin >> s[i];
        for(int j = 0; j < m; j++) {
            if(s[i][j] == '1') {
                initial_score[i]++;
            }
        }
    }
    
    int max_passed = 0;
    
    // Har question 'j' ko bonus question maan kar try karein
    for(int j = 0; j < m; j++) {
        int current_passed = 0;
        
        for(int i = 0; i < n; i++) {
            int new_score = initial_score[i];
            
            // Agar student ne question 'j' galat kiya tha, toh +1 mark milega
            if(s[i][j] == '0') {
                new_score++;
            }
            
            if(new_score >= k) {
                current_passed++;
            }
        }
        
        max_passed = max(max_passed, current_passed);
    }
    
    cout << max_passed << "\n";
    
    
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