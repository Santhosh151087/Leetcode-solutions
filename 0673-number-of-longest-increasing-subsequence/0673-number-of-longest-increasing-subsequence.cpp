class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int N = nums.size();
        vector<int> dp(N, 1);
        vector<int> cnt(N, 0);
        int maxdp = 0;
        int maxcnt = 0;
        cnt[0] = 1;
        for (int ind = 1; ind < N; ind++) {
            for (int prevind = 0; prevind < ind; prevind++) {
                if(nums[ind] > nums[prevind] && (dp[ind]<=dp[prevind]+1)){
                    if(dp[ind] < dp[prevind]+1)
                    cnt[ind] =0;
                    cnt[ind] +=cnt[prevind];
                    dp[ind]  = dp[prevind]+1;
                }
            }
            if(dp[ind]==1)
            cnt[ind] = 1;
            // cout<<dp[ind]<<" "<<cnt[ind]<<endl;
        }
        for(int ind = 0; ind < N; ind++){
                if(maxdp <= dp[ind]){
                if(maxdp<dp[ind])
                maxcnt = 0;
                maxcnt+=cnt[ind];
                maxdp  = dp[ind];
            }
        }
        return maxcnt;
    }
};