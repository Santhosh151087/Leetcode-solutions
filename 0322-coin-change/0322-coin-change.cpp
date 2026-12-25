class Solution {
public:
    int INF = 1e5;
    vector<vector<int>> dp;
    int solve(vector<int>& coins , int amount , int ind ){
        if(ind ==0){
            if(amount%coins[ind]==0){
                return (amount/coins[ind]);
            }
            return INF;
        }
        if(dp[ind][amount]!=-1)
        return dp[ind][amount];
        int pick = INF;
        if(amount>=coins[ind]){
            pick = 1 +solve(coins , amount - coins[ind] , ind );
        }
        int nonpick = solve(coins , amount , ind-1 );
        return dp[ind][amount] =min(pick , nonpick);
    }
    int coinChange(vector<int>& coins, int amount) { 
        if(amount ==0)
        return 0;
        
        int N = coins.size() ;
        dp.assign(N , vector<int> (amount+1 , -1));
        int ans = solve(coins , amount ,N-1);
        return ans==INF?-1:ans;
    }
};