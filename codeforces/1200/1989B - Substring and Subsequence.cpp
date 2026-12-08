#include<bits/stdc++.h>
using namespace std;

void solve() {
    string a, b;
    cin >> a >> b;
    int n = a.size(), m = b.size();
    int ans = n+m;
    for (int i = 0; i < m; ++i) {
        int j = i;
        for (auto c : a) 
            if (j < m && c == b[j]) 
                j++;
        
        ans = min(ans, n+m - (j-i));
    }
    cout << ans << '\n';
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