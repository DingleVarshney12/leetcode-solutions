class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int at = accumulate(begin(aliceSizes), end(aliceSizes), 0);
        int bt = accumulate(begin(bobSizes), end(bobSizes), 0);
        int required = (at - bt) / 2;
        unordered_set<int> st(begin(aliceSizes), end(aliceSizes));
        vector<int> ans;
        for (auto& x : bobSizes) {
            if (st.contains(x + required)) {
                ans = {x + required, x};
            }
        }
        return ans;
    }
};