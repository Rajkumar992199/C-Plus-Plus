class Solution {
public:
    string resultingString(string s) {
        int i = 0;
        for(char c: s) {
            if(i && adj(s[i-1], c))
                i--;
            else {
                s[i] = c;
                i++;
            }
        }
        return s.substr(0, i);
    }

    bool adj(char a, char b){
        if(abs(a-b) == 1 || abs(a-b) == 25)
            return true;
        return false;
    }
};