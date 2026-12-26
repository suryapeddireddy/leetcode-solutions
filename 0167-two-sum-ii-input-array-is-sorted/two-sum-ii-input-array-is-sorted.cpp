class Solution {
public:
    vector<int> twoSum(vector<int>& v, int k) {
        int n = v.size();
        for (int i = 0; i < n; i++) {
            int t = k - v[i];
            auto z = lower_bound(v.begin() + i + 1, v.end(), t);
            if (z == v.end() || *z != t) continue;
            return {i+1, (int)(z - v.begin())+1};
        }
        return {-1, -1};
    }
};