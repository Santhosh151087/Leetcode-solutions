class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int N = nums.size();
        vector<int> dp(N , 1) , hash(N);
        hash[0] = 0;
        int lastind =0;
        int maxlen = 1;
        for(int ind=1;ind<N;ind++){
            hash[ind] = ind;
            for(int prevind= 0;prevind<ind;prevind++){
                if(nums[ind]%nums[prevind]==0 && dp[ind]<1+dp[prevind]){
                    hash[ind] = prevind;
                    dp[ind] = dp[prevind]+1;
                }
            }
            if(maxlen < dp[ind]){
                maxlen = dp[ind];
                lastind = ind;
            }
        }
        vector<int> ans;
        ans.push_back(nums[lastind]);
        while(lastind!=hash[lastind]){
            lastind = hash[lastind];
            ans.push_back(nums[lastind]);
        }
        return ans;
    }
};