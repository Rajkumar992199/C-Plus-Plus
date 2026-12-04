class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size()-1, l = 0;
        while(n > l) {
            if(s[n] == s[l])
                return l;
            n--, l++;
        }

        if(s.size()%2)
            return n;
        return -1;
    }
};