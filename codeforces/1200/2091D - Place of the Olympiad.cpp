#include<bits/stdc++.h>
using namespace std;

void solve() {
    long long n, m, k;
    cin >> n >> m >> k;

    long long l = 0, r = m, mid;
    while (l+1 < r) {
        mid = (l+r)/2;
        if ((m / (mid+1)*mid + m % (mid+1))*n >= k) 
            r = mid;
        else 
            l = mid;
    }
    
    cout << r << endl;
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