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
        vector<int> prev(N , 0) , cur(N ,0);
        dp.assign(N , vector<int>(N+1 ,-1));
        // for(int ind=N-1;ind>=0;ind--){
        //     for(int ele=0;ele<N;ele++){
        //         cur[ele] = prev[ele];
        //         if(nums[ele] < nums[ind]){
        //             cur[ele] = max(cur[ele] , 1+ prev[ind]);
        //         }
        //     }
        //     prev = cur;
        // }
        // return cur[0];
        return  solve(nums , 0 , -1);
    }
};