class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        using i128 = __int128; // avoids overflow on long runs of 10s
        vector<vector<i128>> pre(n, vector<i128>(2, -1));
        i128 p = 1, ans = *min_element(nums.begin(), nums.end());
        int id = -1;

        for (int i = 0; i < n; i++) {
            p *= nums[i];
            ans = max(ans, p);
            if (p < 0) {
                // first time we saw a negative prefix product since the last 0
                if (id != -1) {
                    ans = max(ans, p / pre[id][0]);
                } else {
                    id = i;
                }
            }
            pre[i][0] = p;
            pre[i][1] = id;
            if (p == 0) {
                p = 1;
                id = -1;
                continue;
            }
        }

        return (int)ans;
    }
};