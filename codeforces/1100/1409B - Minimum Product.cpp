#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll calc(ll a, ll b, ll x, ll y, ll n) {
    int mn1 = min(n, a-x), mn2 = min(n-mn1, b-y);
	return 1ll*(a-mn1)*(b-mn2);
}
void solve() {
    ll a, b, x, y, n;
    cin >> a >> b >> x >> y >> n;
    cout << min(calc(a, b, x, y, n), calc(b, a, y, x, n)) << "\n";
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