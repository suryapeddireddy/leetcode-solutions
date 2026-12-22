class Solution {
public:
vector<int> partitionLabels(string s) {
    int last[26] = {};
    for (int i = 0; i < (int)s.size(); i++)
        last[s[i] - 'a'] = i;

    vector<int> res;
    int prev = -1, maxi = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        maxi = max(maxi, last[s[i] - 'a']);
        if (maxi == i) {
            res.push_back(i - prev);
            prev = i;
        }
    }
    return res;
}
};