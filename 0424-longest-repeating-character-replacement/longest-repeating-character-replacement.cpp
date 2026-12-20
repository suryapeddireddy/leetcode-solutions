class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> fq(26, 0);
        multiset<int> ms;
        int l = 0, ans = 0;

        for (int r = 0; r < s.size(); r++) {
            int in = s[r] - 'A';

            if (fq[in] > 0) {
                ms.erase(ms.find(fq[in]));
            }
            fq[in]++;
            ms.insert(fq[in]);

            while (!ms.empty() && (r - l + 1) - *ms.rbegin() > k) {
                int out = s[l] - 'A';
                ms.erase(ms.find(fq[out]));
                fq[out]--;
                if (fq[out] > 0) {
                    ms.insert(fq[out]);
                }
                l++;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};