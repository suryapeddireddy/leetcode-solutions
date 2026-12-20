class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> fq(128, 0);
        int k = 0;
        for (char z : t) {
            fq[z]++;
            if (fq[z] == 1) k++;
        }

        int n = s.size();
        int ct = 0, i = 0;
        int ans = 1e9, start = 0;

        for (int j = 0; j < n; j++) {
            char z = s[j];
            if (fq[z] == 1) ct++;
            fq[z]--;

            while (i <= j && ct == k) {
                if (j - i + 1 < ans) {
                    ans = j - i + 1;
                    start = i;
                }
                fq[s[i]]++;
                if (fq[s[i]] == 1) ct--;
                i++;
            }
        }

        return ans == 1e9 ? "" : s.substr(start, ans);
    }
};