class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& t, vector<int>& tar) {
        bool fa = false, fb = false, fc = false;
        for (const auto& v : t) {
            if (v[0] <= tar[0] && v[1] <= tar[1] && v[2] <= tar[2]) {
                if (v[0] == tar[0]) fa = true;
                if (v[1] == tar[1]) fb = true;
                if (v[2] == tar[2]) fc = true;
            }
        }
        return fa && fb && fc;
    }
};