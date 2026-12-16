class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = prices[0];
        int ans = 0;
        for(int i=1;i<prices.size();i++){
            int cur = prices[i];
            if(buy < cur){
                ans += cur-buy;
            }
            buy = cur;
        }
        return ans;
    }
};