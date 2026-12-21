class Solution {
public:
    bool searchMatrix(vector<vector<int>>& v, int k) {
        if (v.empty() || v[0].empty()) return false;
        
        int n = v.size(), m = v[0].size();
        int l = 0, r = n * m - 1;  
        
        while (l < r) {
            int mid = l + (r - l) / 2; // Fixed parentheses
            int val = v[mid / m][mid % m];
            
            if (val < k) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }
        
        return v[l / m][l % m] == k;
    }
};
