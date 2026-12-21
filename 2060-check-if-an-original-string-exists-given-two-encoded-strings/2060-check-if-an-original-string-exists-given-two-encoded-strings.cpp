class Solution {
public:
    vector<vector<vector<int>>> dp;
    bool solve(const string &s1,const  string& s2, int i1, int i2, int diff) {
        if (i1 == s1.size() && i2 == s2.size() && diff == 0)
            return true;
        if(dp[i1][i2][diff+1000]!=-1)
        return dp[i1][i2][diff+1000];

        bool ans = false;
        if (diff <= 0 && i2<s2.size()&& isdigit(s2[i2])) {
            int num = 0;
            for (int cnt = 0; i2 + cnt < s2.size() && isdigit(s2[i2 + cnt]);
                 cnt++) {
                num=num*10 +(s2[i2+cnt]-'0');
                ans = ans || solve(s1, s2, i1, i2 + cnt + 1, diff + num);
            }

        } else if (diff >= 0 && i1<s1.size()&& isdigit(s1[i1])) {
            int num = 0;
            for (int cnt = 0; i1 + cnt < s1.size() && isdigit(s1[i1 + cnt]);
                 cnt++) {
                num = num*10 +(s1[i1+cnt]-'0');
                ans = ans || solve(s1, s2, i1 + cnt + 1, i2, diff - num);
            }

        } else if (diff == 0 && i1 < s1.size() && i2 < s2.size() &&
                   isalpha(s1[i1]) && isalpha(s2[i2])) {
            if (s1[i1] == s2[i2])
                ans = solve(s1, s2, i1 + 1, i2 + 1, 0);
            else
                ans = false;
        } else if(diff<0 && i2<s2.size()){
            ans = solve(s1 , s2 , i1 , i2+1 , diff+1);
        }
        else if(diff>0 && i1<s1.size()){
            ans = solve(s1 , s2 , i1+1 ,i2 , diff-1);
        }

        return  dp[i1][i2][diff+1000] =ans;
    }
    bool possiblyEquals(string s1, string s2) {
        dp.resize(s1.size()+1 , vector<vector<int>> (s2.size()+1 , vector<int>(2000, -1)));
         return solve(s1, s2, 0, 0, 0); }
};