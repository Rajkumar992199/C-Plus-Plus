#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    ll x;
    cin >> n >> x;

    vector<ll> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    sort(a.rbegin(), a.rend());

    ll sum = 0;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
        if (sum >= x * (i+1)) 
            ans = i+1;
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