class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int N = triangle.size();
        vector<vector<int>>dp(N , vector<int>(N+1 ,INT_MAX));
        dp[0][1] = triangle[0][0];
        for(int i=1;i<N;i++){
            for(int j=1;j<=i+1;j++){
                dp[i][j] = triangle[i][j-1] + min({dp[i-1][j]  , dp[i-1][j-1]});
            }
        }
        int ans = INT_MAX;
        for(int n : dp[N-1]){
            ans = min(ans , n);
        }
        return ans;
    }
};