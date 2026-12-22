class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int k) {
        if (hand.size() % k != 0) return false;

        multiset<int> st(hand.begin(), hand.end());
        while (!st.empty()) {
            int val = *st.begin();
            for (int i = 0; i < k; i++) {
                auto it = st.find(val + i);
                if (it == st.end()) return false;
                st.erase(it);
            }
        }
        return true;
    }
};