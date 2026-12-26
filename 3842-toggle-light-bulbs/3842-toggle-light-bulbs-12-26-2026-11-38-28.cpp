class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        for (auto &it: bulbs) {
            mp[it]++;
        }
        vector<int> vec;
        for (auto &it: mp) {
            if (it.second % 2 == 1) {
                vec.push_back(it.first);
            }
        }
        sort(vec.begin(), vec.end());
        return vec;
    }
};