class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> res;
        set<vector<int>> st;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int l = j + 1, r = n - 1;
                while (l < r) {
                    long long sum = 1LL * nums[i] + 1LL * nums[j] + 1LL * nums[l] + 1LL * nums[r];
                    if (sum == target) {
                        vector<int> ans = {nums[i], nums[j], nums[l], nums[r]};
                        sort(ans.begin(), ans.end());
                        st.insert(ans);
                        l++;
                        r--;
                    } else if (sum > target) r--;
                    else l++;
                }
            }
        }
        for (auto &it: st) {
            res.push_back(it);
        }
        return res;
    }
};

// Approach 1    o (n^4)
// using 4loops

// Approach 2
// 