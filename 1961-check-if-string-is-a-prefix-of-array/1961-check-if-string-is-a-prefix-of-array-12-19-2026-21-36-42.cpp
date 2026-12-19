class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();
        for (auto &it: words){
            for (auto &c: it) {
                if (s[i] != c) {
                    return false;
                }
                i++;
            }
            if (i >= n) return true;
        }
        return false;
    }
};