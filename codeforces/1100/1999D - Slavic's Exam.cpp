#include<bits/stdc++.h>
using namespace std;

void solve() {
    string s, t; 
    cin >> s >> t;
    int idx = 0, n = s.size(), m = t.size();
    	
    for(int i = 0; i < n; i++) {
		if(s[i] == '?') {
    		if(idx < m) 
                s[i] = t[idx++];
    		else 
                s[i] = 'a';
    	} 
        else if(s[i] == t[idx]) 
            idx++;
	}
    
    if(idx >= t.size()) 
        cout << "YES\n" << s << "\n";
	else 
        cout << "NO\n";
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