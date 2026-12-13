class Solution {
public:
    vector<vector<int>> ans;
    void solve(int idx ,int target, vector<int> & can, vector<int> & vec) {
        if (target == 0) {
            ans.push_back(vec);
            return ;
        }
        if (idx == can.size()) return;
        if (can[idx] <= target) {
            vec.push_back(can[idx]);
            solve(idx, target - can[idx], can, vec);
            vec.pop_back();
        }
        solve(idx + 1, target, can, vec);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> vec;
        solve(0, target, candidates, vec);
        return ans;
    }
};