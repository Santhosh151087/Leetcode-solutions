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
            vector<int> next(N+1 , 0) , dp(N , 1) , hash(N);
            // dp.assign(N , vector<int>(N+1 ,0));
            int maxlen = 1;
            for(int ind=1;ind<N;ind++){
                for(int prevind = 0;prevind<ind;prevind++){
                    if(nums[prevind] < nums[ind]){
                        dp[ind] = max(1+ dp[prevind] , dp[ind]);
                    }
                }
                maxlen = max(maxlen , dp[ind]);
            }
            
            return maxlen;
        // return  solve(nums , 0 , -1);
    }
};