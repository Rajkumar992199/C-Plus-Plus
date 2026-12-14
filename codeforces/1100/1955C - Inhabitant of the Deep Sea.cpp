#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    ll k, sum = 0;
    cin >> n >> k;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    if(sum <= k) {
        cout << n << "\n";
        return;
    }

    ll left = (k+1)/2, right = k/2, s = 0;      
    int ans = 0;
    
    for (int i = 0; i < n; i++) {
        s += a[i];
        if(s <= left) 
            ans++;
        else 
            break;
    }

    s = 0;
    for (int i = n-1; i >= 0; i--) {
        s += a[i];
        if(s <= right) 
            ans++;
        else 
            break;
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
        solve();

    return 0;
}