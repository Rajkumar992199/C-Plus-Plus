#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll a, k;
    cin >> a >> k;
    for (ll i = 1; i < k; i++) {
        ll x = a;
        int mn = 9, mx = 0;
        while (x > 0) {
            int d = x % 10;
            mn = min(mn, d);
            mx = max(mx, d);
            x /= 10;
        }
        if (mn == 0) 
            break;
        a += 1LL*mn*mx;
    }
    cout << a << '\n';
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