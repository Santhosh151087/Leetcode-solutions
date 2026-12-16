class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int buy = INT_MAX;
        for(int cur : prices){
            buy = min(buy , cur);
            ans = max(ans , cur - buy);
        }
        return ans;
    }
};