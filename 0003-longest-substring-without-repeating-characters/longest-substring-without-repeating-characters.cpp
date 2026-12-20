class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char, int> fq;
        int t = 1, i = 0, ans = 0;

        for (int j = 0; j < n; j++) {
            fq[s[j]]++;
            if (fq[s[j]] == 2) t = 0;

            while (!t && i <= j) {
                fq[s[i]]--;
                if (fq[s[i]] == 1) t = 1;
                i++;
            }

            if (t) ans = max(ans, j - i + 1);
        }
        return ans;
    }
};