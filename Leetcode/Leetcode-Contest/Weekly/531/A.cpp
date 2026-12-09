#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'


class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> updated = nums;
        
        while (k--) {
            for (int i = 0; i < n; i++) {
               
                if (i > 0 && nums[i] > nums[i - 1]) {
                    updated[i]++;
                }
                
                if (i < n - 1 && nums[i] <= nums[i + 1]) {
                    updated[i]--;
                }
            }
            
            nums = updated;
        }
        
        return nums;
    }
};


void solve() {
    Solution obj;
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0;i < n; i++){
        cin >> nums[i];
    }
    int k;
    cin >> k;

    obj.simulateArray(nums,k);

    for(int val: nums){
        cout << val << " ";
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