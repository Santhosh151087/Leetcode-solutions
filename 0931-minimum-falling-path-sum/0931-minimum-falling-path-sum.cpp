class Solution {
public:
    void print(const std::vector<std::vector<int>>& grid) {
    for (const auto& row : grid) {
        for (const auto& val : row) {
            std::cout << val << " ";
        }
        std::cout << "\n";
    }
}
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int N = matrix.size();
        vector<vector<int>> dp(N , vector<int> (N+2 , INT_MAX));
        int ans = INT_MAX;
        for(int i=0;i<N;i++){
            dp[0][i+1] = matrix[0][i];
        }
       
        for(int i=1;i<N;i++){
            for(int j=1;j<=N;j++){
                dp[i][j] = min({dp[i-1][j-1] , dp[i-1][j] , dp[i-1][j+1]}) + matrix[i][j-1];
            }
        }
        //  print(dp);
        for(int i=1;i<=N;i++){
            ans = min(ans , dp[N-1][i]);
        }
        return ans;

    }
};