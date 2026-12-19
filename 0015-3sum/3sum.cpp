class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        unordered_set<int> stx;
        vector<vector<int>> ans;

        for (int i = 0; i < n - 2; i++) {
            int x = nums[i];
            if (stx.count(x)) continue;

            unordered_set<int> sty;
            unordered_map<int, int> mp;
            for (int j = i + 1; j < n; j++) mp[nums[j]]++;

            for (int j = i + 1; j < n - 1; j++) {
                int y = nums[j];
                mp[y]--; // Remove BEFORE searching so y can't match itself

                if (sty.count(y)) continue;

                int target = -x - y;
                if (mp.count(target) && mp[target] > 0) {
                    ans.push_back({x, y, target});
                    sty.insert(y);
                }
            }
            stx.insert(x);
        }
        return ans;
    }
};