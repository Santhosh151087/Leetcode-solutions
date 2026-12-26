class Solution {
public:
    int solve(vector<int> & coins , int amount , int ind , vector<vector<int>> & dp) {
        if(amount ==0)
        return 1;
        if(ind ==-1)
        return 0;
        if(dp[ind][amount]!=-1)
        return dp[ind][amount];
        int p = 0;
        if(coins[ind]<=amount){
            p = solve(coins , amount - coins[ind] , ind ,dp);
        }
        int np = solve(coins , amount , ind-1 , dp);
        return dp[ind][amount]=p + np;
    }
    int change(int amount, vector<int>& coins) {
    int N = coins.size();
    vector<vector<int>> dp(N , vector<int> (amount+1 , -1));
    return solve(coins , amount ,N-1  , dp);
    }
};