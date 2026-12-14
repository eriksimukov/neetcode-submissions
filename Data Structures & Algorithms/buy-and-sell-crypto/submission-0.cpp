class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0, r = 1, result = 0;
        while (r < prices.size()) {
            if (prices[l] >= prices[r]) {
                l = r;
            } else {
                int cur_prof = prices[r] - prices[l];
                result = max(result, cur_prof);
            }
            r++;
        }
        return result;
    }
};
