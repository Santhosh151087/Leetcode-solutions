class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int M = grid.size();
        int N = grid[0].size();
        if(grid[0][0]==1 || grid[M-1][N-1]==1)
        return 0;
        vector<vector<int>> dp(M+1 , vector<int> (N+1 , 0));

        for(int i=1;i<=M;i++){
            for(int j=1;j<=N;j++){
            if(i==1 && j==1){
                dp[1][1] = 1;
            }
            else if(grid[i-1][j-1]==0){
                dp[i][j] = dp[i][j-1] + dp[i-1][j];
            }
            }
        }
        return dp[M][N];
    }
};