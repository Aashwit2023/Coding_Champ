class Solution {
public:
    int minChanges(string s) {
        int ans =0;
        for (int I =0; I < s.size() ;  I+= 2) {
            if (s[I] != s[I + 1])ans++;    
        }
        return ans;
    }
};