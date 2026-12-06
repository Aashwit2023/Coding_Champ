class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> update = nums;
        while (k--) {
            vector<int> temp = update;
            for (int i = 0; i < update.size(); i++) {
                if (i > 0 && update[i] > update[i - 1]) {
                    temp[i]++;
                }
                if (i < update.size() - 1 && update[i] <= update[i + 1]) {
                    temp[i]--;
                }
            }
            update = temp;
        }
        return update;
    }
};