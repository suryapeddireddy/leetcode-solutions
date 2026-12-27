class Solution {
public:
    vector<int> nums;
    int n;
    map<tuple<int, int, int>, long long> dp;

    long long solve(int i, int a, int g) {
        if (i == n) return 0;

        tuple<int, int, int> state = {i, a, g};
        if (dp.count(state)) return dp[state];

        int na = a & nums[i];
        int ng = gcd(g, nums[i]);

        long long ans = (na == ng ? 1 : 0) + solve(i + 1, na, ng);
        return dp[state] = ans;
    }

    long long countSubarrays(vector<int>& arr) {
        nums = arr;
        n = nums.size();
        dp.clear();

        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += 1 + solve(i + 1, nums[i], nums[i]);
        }
        return total;
    }
};
