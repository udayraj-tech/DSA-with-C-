#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

class Solution {
public:
    string addBinary(string a, string b) {
        int i = a.size() - 1;
        int j = b.size() - 1;
        int carry = 0;
        string ans = "";

        // Jab tak a bacha ho, ya b bacha ho, ya carry 1 ho
        while (i >= 0 || j >= 0 || carry == 1) {
            int sum = carry;

            if (i >= 0) {
                sum += a[i] - '0'; // char '1' ko int 1 banaya
                i--;
            }
            if (j >= 0) {
                sum += b[j] - '0';
                j--;
            }

            ans.push_back((sum % 2) + '0'); // 0 ya 1 push hoga
            carry = sum / 2;                // agar sum 2 ya 3 hai toh carry 1
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};


void solve() {

    Solution obj;
    string a, b;
    cin >> a >> b;

    string ans = obj.addBinary(a,b);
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