class Solution {
public:
    int minLights(vector<int>& v) {
        int n = v.size();
        vector<int> pre(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (v[i] == 0) continue;
            int l = max(0, i - v[i]),
                r = min(n - 1, i + v[i]);
            pre[l]++;
            pre[r + 1]--;
        }
        for (int i = 1; i <= n; i++) pre[i] += pre[i - 1];
        int ans = 0;

        for (int i = 0; i < n; i++) {
            int j = i;
            while (j < n && pre[j] == 0) j++;
            int len = j - i;
            if (len > 0) {
                ans += (len + 2) / 3;
                i = j - 1;
            }
        }
        return ans;
    }
};
