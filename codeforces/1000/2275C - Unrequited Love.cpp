#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int m = n-4;
    vector<long long> a(n), triad(m);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < m; i++) 
        triad[i] = a[i] + a[i+2] - a[i+4];

    long long ans = 0;
    unordered_map<long long, long long> cnt;
    for (int i = 0; i < m; i++) 
        ans += cnt[triad[i]]++;

    for (int i = 0; i < m-2; i++) 
        ans -= (i + 2 < m && triad[i] == triad[i + 2]) +
                (i + 4 < m && triad[i] == triad[i + 4]);

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}