class Solution {
public:
    int lps(string s1 , int N){
        vector<vector<int>> dp(N+1 , vector<int> (N+1 , 0));
        string s2 = s1;
        reverse(s2.begin() , s2.end());
        int ans  = 0;
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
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
    int minInsertions(string s) {
       int len  = s.size();
       return len - lps(s , len); 
    }
};