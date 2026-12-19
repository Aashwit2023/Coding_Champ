class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int> mp;
        int n = nums.size();
        for (auto &it: nums) {
            mp[it]++;
        }
        int ans = 0;
        for (auto &it: mp) {
            if (it.second >= 2) ans += (it.second - 1);
        }
        return ans;
    }
};