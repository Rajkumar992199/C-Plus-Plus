#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, ans = 0;
    cin >> n;

    vector<int> h(n);
    for (int i = 0; i < n; i++) {
        int h[i];
        cin >> h[i];
        ans = max(ans, h[i]);
    }

    cout << ans << "\n";
    return 0;
}