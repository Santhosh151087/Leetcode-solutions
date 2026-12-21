class Solution {
public:
    vector<vector<int>> dp;
    int solve(vector<int> & prices , int ind , int trans , int K){
        if(trans==K*2 || ind==prices.size())
        return 0;
        if(dp[ind][trans]!=-1)
        return dp[ind][trans];
        if(trans%2==0){
            // if transactions is divisible by two meaans we need to buy 0 1 2 3 4 5 
            return dp[ind][trans] =max(-prices[ind]+solve(prices , ind+1 , trans+1 ,K) , solve(prices  ,ind+1 , trans , K));
        }
        else{
            return dp[ind][trans]=max(prices[ind]+solve(prices , ind+1 , trans +1 , K) , solve(prices , ind+1 , trans , K));
        }
    }
    int maxProfit(int k, vector<int>& prices) {
        int N = prices.size();
        dp.assign(N+1 ,vector<int> (k*2+1 ,0));
        // dp.assign(N ,vector<int> (k*2 ,0));
        //  solve(prices ,0, 0 , k);
        for(int ind=N-1;ind>=0;ind--){
            for(int trans=0;trans<k*2;trans++){
                if(trans%2==0){
                    dp[ind][trans] = max(-prices[ind] + dp[ind+1][trans+1] , dp[ind+1][trans]);
                }
                else{
                     dp[ind][trans] = max(prices[ind] + dp[ind+1][trans+1] , dp[ind+1][trans]);
            }
        }}
        return dp[0][0];
    }
};