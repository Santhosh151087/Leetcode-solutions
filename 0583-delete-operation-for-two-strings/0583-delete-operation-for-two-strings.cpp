class Solution {
public:
    int lps(string s1 , string s2){
        int N = s1.size();
        int M = s2.size();
        vector<vector<int>> dp(N+1 , vector<int> (M+1 , 0));
        int ans  = 0;
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                if(s1[i]==s2[j]){
                    dp[i+1][j+1] = 1 + dp[i][j];
                }
                else{
                    dp[i+1][j+1] =max( dp[i+1][j] , dp[i][j+1]);  
                }
                ans = max(ans , dp[i+1][j+1]);
            }
        }
        return ans;
    }
    int minDistance(string word1, string word2) {
        int lp= lps(word1 , word2);
        int ans =word1.size() - lp;
        ans+=word2.size() - lp;
        return ans;
    }
};