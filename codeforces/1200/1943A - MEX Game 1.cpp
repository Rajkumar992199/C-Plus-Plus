#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n; 
    cin >> n;
    vector<int> f(n+1, 0);
        
    for(int i = 0; i < n; i++){
        int x; 
        cin >> x;
        f[x]++;
    }
        
    int c = 0;
    for(int i = 0; i <= n; i++){
        c += (f[i] == 1);
        if((c == 2) || (f[i] == 0)){
            cout << i << "\n";
            break;
        }
    }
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