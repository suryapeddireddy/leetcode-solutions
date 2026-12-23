class Solution {
public:
    bool check(const string& t) {
        int l = 0, r = (int)t.size() - 1;
        while (l < r) {
            if (t[l++] != t[r--]) return false;
        }
        return true;
    }

    int countSubstrings(string s) {
        int n = s.size();
 
        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {
            dp[i] = dp[i + 1];
            string t = "";
            for (int j = i; j < n; j++) {
                t += s[j];
                if (check(t)) dp[i] += 1; 
            }
        }
        return dp[0];
    }
};