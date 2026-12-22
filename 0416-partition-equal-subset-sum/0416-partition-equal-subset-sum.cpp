class Solution {
public:
    vector<vector<int>> dp;
    bool solve(vector<int>& arr , int k , int ind){
        if(k==0)
        return true;
        if(arr.size()==ind || k<arr[ind])
        return false;
        if(dp[ind][k]!=-1)
        return dp[ind][k];
        return dp[ind][k]=solve(arr , k , ind+1) || solve(arr , k- arr[ind] , ind+1);
        
    }
    bool canPartition(vector<int>& arr) {
        int sum = accumulate(arr.begin() , arr.end() , 0);
        if(sum%2==1)
        return false;
        int k = sum/2;
        dp.assign(arr.size() , vector<int>(k+1 , -1));
        sort(arr.begin() , arr.end());
        return solve(arr , k , 0);
       
    }
};