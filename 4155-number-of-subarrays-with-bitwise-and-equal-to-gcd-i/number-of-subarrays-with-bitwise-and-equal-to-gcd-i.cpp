class Solution {
public:
    vector<int> nums;
    int n;
    vector<unordered_map<long long, long long>> dp;

    long long solve(int i, int a, int g) {
        if (i == n) return 0;

        long long key = (1LL * a << 32) | (unsigned int)g;
        if (dp[i].count(key)) return dp[i][key];

        int na = a & nums[i];
        int ng = gcd(g, nums[i]);

        long long ans = (na == ng ? 1 : 0) + solve(i + 1, na, ng);
        return dp[i][key] = ans;
    }

    long long countSubarrays(vector<int>& arr) {
        nums = arr;
        n = nums.size();
        dp.assign(n, {});

        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += 1 + solve(i + 1, nums[i], nums[i]);
        }
        return total;
    }
};
