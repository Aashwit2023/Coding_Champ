class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            pref[i] = 1LL * pref[i - 1] + nums[i - 1];
        }
        long long ans = LLONG_MAX;
        int idx = -1;
        for (int i = 1; i <= n; i++) {
            int a = pref[i] / i;
            int b = (i == n) ? 0 : (pref[n] - pref[i]) / (n - i);
            int avg = abs(a - b);
            if (avg < ans) {
                ans = avg;
                idx = i - 1;
            }
        }
        return idx;
    }
};