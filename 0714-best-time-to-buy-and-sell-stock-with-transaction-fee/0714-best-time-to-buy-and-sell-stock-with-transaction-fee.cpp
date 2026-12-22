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
        int N = prices.size();
        dp.resize(N+1, vector<int> (2 , 0));
        for(int ind = N-1;ind>=0;ind--){
            for(int buy = 0;buy<2;buy++){
                if(buy==0){
                    dp[ind][buy] = max(-prices[ind] + dp[ind+1][buy+1] , dp[ind+1][buy]);
                }
                else{
                    dp[ind][buy] = max(prices[ind]-fee + dp[ind+1][buy-1] , dp[ind+1][buy]);
                }
            }
        }
        return dp[0][0];
    }
};