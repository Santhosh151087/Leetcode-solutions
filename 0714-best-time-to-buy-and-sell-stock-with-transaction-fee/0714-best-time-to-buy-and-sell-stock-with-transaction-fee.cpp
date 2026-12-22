class Solution {
public:
    vector<vector<int>> dp;
    int solve(vector<int>& prices , int fee , int ind , int trans){
        if(ind ==prices.size())
        return 0;
        if(dp[ind][trans]!=-1)
        return dp[ind][trans];
        if(trans%2==0){
            return dp[ind][trans] =max(-prices[ind]+solve(prices ,fee, ind+1 , trans+1) , solve(prices , fee , ind+1 , trans));
        }
        else{
            return dp[ind][trans]=max(prices[ind]-fee + solve(prices , fee,ind+1 , trans-1 ) , solve(prices , fee , ind+1 , trans));
        }       
    }
    int maxProfit(vector<int>& prices, int fee) {
        dp.resize(prices.size() , vector<int> (2 , -1));
        return solve(prices , fee , 0 , 0);
    }
};