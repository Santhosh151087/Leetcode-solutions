class Solution {
public:
    vector<vector<int>> dp;
    int solve(vector<int>& nums , int ind , int prevind){
        if(ind==nums.size()){
            return 0;
        }
        if(dp[ind][prevind+1]!=-1)
        return dp[ind][prevind+1];
        int np = solve(nums , ind+1 , prevind);
        int p = 0;
        if(prevind ==-1 || nums[prevind] < nums[ind]){
        p = 1 + solve(nums , ind+1 , ind);
        }
        return dp[ind][prevind+1] =max(p , np);
    }
    int lengthOfLIS(vector<int>& nums) {
        int N = nums.size();
        vector<int> next(N+1 , 0) , dp(N+1 ,0);
        // dp.assign(N , vector<int>(N+1 ,0));
        for(int ind=N-1;ind>=0;ind--){
            for(int prevind = ind-1;prevind>=-1;prevind--){
                dp[prevind+1] = next[prevind+1];
                if(prevind==-1 || nums[prevind] < nums[ind]){   
                    dp[prevind+1] = max( dp[prevind+1]  ,1+next[ind+1]);
                }
                
            }
            next = dp;
        }
        return dp[0];
        // return  solve(nums , 0 , -1);
    }
};