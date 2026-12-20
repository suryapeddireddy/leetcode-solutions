class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        if (n > m) return false;

        vector<int> fq(26, 0);
        int k = 0;
        for (char c : s1) {
            fq[c - 'a']++;
            if (fq[c - 'a'] == 1) k++;
        }

        int ct = 0;
        for (int i = 0; i < m; i++) {
    
            int in = s2[i] - 'a';
            if (fq[in] == 1) ct++;
            fq[in]--;

    
            if (i >= n) {
                int out = s2[i - n] - 'a';
                fq[out]++;
                if (fq[out] == 1) ct--;
            }

            if (ct == k) return true;
        }

        return false;
    }
};