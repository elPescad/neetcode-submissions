class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0, r = 1;
        int maxProf = 0;

        while(r < prices.size()) {
            if(prices[l] <= prices[r]) {
                maxProf = max(prices[r]-prices[l], maxProf);
                r++;
            } else if(prices[l] > prices[r]){
                l = r;
            }
        }

        return maxProf;
    }
};
