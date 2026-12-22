class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        if (mp.size() <= k) return 0;

        multiset<int> st;

        for (auto it : mp) {
            st.insert(it.second);
        }

        int ans = 0;
        int remove = mp.size() - k;

        while (remove--) {
            ans += *st.begin();
            st.erase(st.begin());
        }

        return ans;
    }
};