class Solution {
public:
    vector<vector<int>> dp;
    int solve(vector<int>& prices , int ind , int state){
        if(ind==prices.size())
        return 0;
        if(dp[ind][state]!=-1)
        return dp[ind][state];
        int ans = 0;
        if(state==0){ // buy
        ans = max(-prices[ind]+solve(prices , ind+1 , state+1) , solve(prices ,ind+1, state));
        }
        else if(state==1){// sell
        ans = max(prices[ind]+solve(prices , ind+1 , state+1) , solve(prices , ind+1 , state));
        }
        else{//cooldown
            return solve(prices , ind+1 , 0);
        }
        return dp[ind][state]=ans;
    }
    int maxProfit(vector<int>& prices) {
        int N = prices.size();
        dp.assign(N+1 , vector<int>(3 , -1));
         solve(prices , 0 , 0);
        return dp[0][0];
    }
};