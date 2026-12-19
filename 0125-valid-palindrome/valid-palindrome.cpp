class Solution {
public:
    bool isPalindrome(string s) {
        string ans = "";
        for (char z : s) {
            if (z >= 'a' && z <= 'z') {
                ans += z;
            } else if (z >= 'A' && z <= 'Z') {
                ans += (z - 'A' + 'a');
            } else if (z >= '0' && z <= '9') {
                ans += z;
            }
        }

        int l = 0, r = (int)ans.size() - 1;
        while (l < r) {
            if (ans[l] != ans[r]) return false;
            l++;
            r--;
        }
        return true;
    }
};