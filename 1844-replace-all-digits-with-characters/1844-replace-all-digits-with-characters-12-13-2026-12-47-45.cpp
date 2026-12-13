class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 0; i < (int)s.size(); i++) {
            if (i > 0 && isdigit(s[i])) {
                s[i] = s[i - 1] + (s[i] - '0');
            }
        }
        return s;
    }
};