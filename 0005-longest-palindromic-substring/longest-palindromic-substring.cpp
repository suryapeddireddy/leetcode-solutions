class Solution {
public:
    void check(string& s, vector<vector<int>>& dp) {
        int n = s.size();
        for (int l = n - 1; l >= 0; l--) {
            for (int r = l; r < n; r++) {
                if (s[l] != s[r]) {dp[l][r] = 0;
                } else if (r - l <= 2) {
                    dp[l][r] = 1;
                } else {
                    dp[l][r] = dp[l + 1][r - 1];
                }
            }
        }
    }

    string longestPalindrome(string s) {
        int n = s.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        check(s, dp);

        int start = 0, len = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                if (dp[i][j] == 1 && j - i + 1 > len) {
                    start = i;
                    len = j - i + 1;
                }
            }
        }
        return s.substr(start, len);
    }
};