class Solution {
public:
    #define ll long long int
    long long appealSum(string s) {
        int size = s.size();
        vector<vector<ll>> dp(size , vector<ll>(26 ,0));
        vector<int> last(26 , size+1);
        dp[0][s[0]-'a'] = 1;
        last[s[0]-'a'] = 0;
        for(int i=1;i<size;i++){
            char cur = s[i] - 'a';
            last[cur] = i;
            for(int c =  0;c<26;c++){
                if(last[c]==size+1){
                    dp[i][c] = dp[i-1][c];
                }
                else{
                    dp[i][c] = dp[i-1][c] + last[c] +1;
                }
            }
        }
        ll ans = 0;
        for(int i=0;i<26;i++){
            ans+=dp[size-1][i];
        }
        return ans;
    }
};