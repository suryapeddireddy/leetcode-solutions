class Solution {
public:
    vector<vector<int>> dp;

    int f(string &s, int i, int l) {
        int n = s.size();
        if (l < 0) return 0;
        if (i == n) return (l == 0);
        if (dp[i][l] != -1) return dp[i][l];

        if (s[i] == ')') {
            if (l == 0) return dp[i][l] = 0;
            return dp[i][l] = f(s, i + 1, l - 1);
        } else if (s[i] == '(') {
            return dp[i][l] = f(s, i + 1, l + 1);
        }
        return dp[i][l] = max(f(s, i + 1, l + 1),
                              max(f(s, i + 1, l - 1), f(s, i + 1, l)));
    }

    bool checkValidString(string s) {
        int n = s.size();
        dp.assign(n, vector<int>(n + 1, -1));
        return f(s, 0, 0);
    }
};