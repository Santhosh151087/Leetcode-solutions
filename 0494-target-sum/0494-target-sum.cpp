class Solution {
public:
    
    int solve(vector<int>& nums , int cur , int target,int ind , vector<vector<int>>& dp){
        if(ind==0){
            if(cur==target && nums[ind]==0)
            return 2;
            if(cur+nums[ind]==target || cur - nums[ind]==target)
            return 1;
            return 0;
        }
        if(dp[ind][cur+1000]!=-1)
        return dp[ind][cur+1000];
        int pos = solve(nums  , cur+nums[ind] , target , ind-1 ,dp);
        int neg = solve(nums  , cur-nums[ind] , target, ind-1  , dp);
        return dp[ind][cur+1000]=pos+neg;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int N = nums.size();
        vector<vector<int>> dp(N , vector<int>(2001 , -1));
        return solve(nums , 0 ,target , N-1 , dp);
    }
};