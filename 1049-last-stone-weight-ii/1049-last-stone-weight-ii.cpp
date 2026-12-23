    class Solution {
    public:
        vector<vector<int>> dp;
        int lastStoneWeightII(vector<int>& stones) {
            int N = stones.size();
            int sum = accumulate(stones.begin() , stones.end() , 0);

            dp.assign(N+1 , vector<int> (sum+1 , 0));
            for(int i=0;i<=N;i++){
                dp[i][0] = 1;
            }
            for(int ind= N-1;ind>=0;ind--){
                for(int target = 1;target<=sum;target++){
                    int nonpick = dp[ind+1][target];
                    int pick = 0;
                    if(target >=stones[ind]){
                        pick = dp[ind+1][target-stones[ind]];
                    }
                    dp[ind][target] = pick || nonpick;
                }
            }
            int ans = INT_MAX;
            for(int i=0;i<=sum/2;i++){
                if(dp[0][i]){
                    // cout<<i<<" ";
                    int second = sum - i;
                    ans = min(ans , abs(i-second));
                }
                
            }
            return ans;
        }
    };