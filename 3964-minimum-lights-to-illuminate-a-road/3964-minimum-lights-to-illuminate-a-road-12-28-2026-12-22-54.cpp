class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vis(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int start = max(0, i - lights[i]);
                int end  = min(n - 1, i + lights[i]);
                vis[start]++;
                if (end + 1 < n) {
                    vis[end + 1]--;
                }
            }
        }
        int curr = 0;
        for (int i = 0 ; i < n; i++) {
            curr += vis[i];
            vis[i] = (curr > 0);
        }
        int ans = 0;
        for (int i = 0; i < n; ) {
            if (vis[i]) {
                i++;
            } else {
                ans++;
                int pos = min(i + 1, n - 1);
                i = pos + 2;
            }
        }
        return ans;
    }
};