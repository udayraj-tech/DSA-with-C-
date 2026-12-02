#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int N;
    ll T; 
    cin >> N >> T;
    bool res = false;

    
    vector<pair<ll, ll>> items(N);
    
    for (int i = 0; i < N; ++i) {
        cin >> items[i].first >> items[i].second; // items[i].first is D_i, items[i].second is E_i
    }


    
    for (int i = 0; i < N; ++i) {
        ll d = items[i].first;
        ll e = items[i].second;

        if(d > e * T){
            res = true;
            break;
        }
        
    }
    if(res){
        cout << "No" << endl;
    }
    else{
        cout << "Yes" << endl;
    }

    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    
    while (t--) {
        solve();
    }
    return 0;
}