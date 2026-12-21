class Solution {
public:
    vector<vector<vector<int>>> dp;
    int solve(vector<int>& prices , int ind  , bool buy , int cnt){
        if(ind==prices.size() || cnt ==2)
        return 0;
        if(dp[ind][buy][cnt]!=-1)
        return dp[ind][buy][cnt];
        if(buy){
            return dp[ind][buy][cnt]=max(-prices[ind] + solve(prices , ind+1 , !buy , cnt) , 
             solve(prices , ind+1 , buy , cnt));
        }
        else{
            return dp[ind][buy][cnt]=max(prices[ind]+solve(prices , ind+1 , !buy , cnt+1) ,
            solve(prices , ind+1 , buy , cnt) );
        }
    }
    int maxProfit(vector<int>& prices) {
        int N  = prices.size();
        dp.assign(N ,vector<vector<int>>(2 , vector<int>(2 , -1)) );
        int ans = solve(prices , 0 , true , 0);
        return ans;
    }
};