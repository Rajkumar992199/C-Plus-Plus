#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, mx = 0;
    string s;
    cin >> n >> s;

    vector<int> cnt(26, 0);

    for(char c: s){
        cnt[c-'a']++;
        mx = max(mx, cnt[c-'a']);
    }

    if(mx > n/2)
        cout << 2*mx - n << '\n';
    else
        cout << n % 2 << '\n';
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