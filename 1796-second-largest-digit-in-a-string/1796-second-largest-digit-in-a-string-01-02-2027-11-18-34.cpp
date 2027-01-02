class Solution {
public:
    int secondHighest(string s) {
        int maxi = INT_MIN, second_largest = INT_MIN;
        for (auto &it: s) {
            if (it >= '0' && it <= '9') {
                int x = it - '0';
                if (maxi == INT_MIN) {
                    maxi = x;
                } else if (maxi < x) {
                    second_largest = maxi;
                    maxi = x;
                } else if (x < maxi && x > second_largest) {
                    second_largest = x;
                }
            }
        }
        return second_largest == INT_MIN ? -1 : second_largest;
    }
};