class Solution {
public:
    void solve(vector<int> &nums, int i, set<vector<int>> &ans, vector<int> &temp) {
        if (i == nums.size()) {
            if (temp.size() >= 2) {
                ans.insert(temp);
            }
            return;
        }
        if (temp.empty() || nums[i] >= temp.back()) {
            temp.push_back(nums[i]);
            // Pick if condition match
            solve(nums, i + 1, ans, temp);
            temp.pop_back();
        }
        // Not Pick
        solve(nums, i + 1, ans, temp);
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<int> temp;
        set<vector<int>> ans;
        solve(nums, 0, ans, temp);
        vector<vector<int>> res(ans.begin(), ans.end());
        return res;
    }
};