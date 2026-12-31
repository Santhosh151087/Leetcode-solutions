class Solution {
public:
    bool contains(string & s1 , string & s2){
        int k  = 0;
        int N1 = s1.size();
        int N2 = s2.size();
        if(N1+1!=N2)
        return false;
        int i1 = 0 , i2 =0;
        while(i1< N1 && i2<N2){
            if(s1[i1]!=s2[i2]){
                if(k==1)
                return  false;
                k++;
                i2++;
                continue;
            }
            i1++ , i2++;
        }
        if(k==1 || i2<N2)
        return true;
        return false;
    }
    int longestStrChain(vector<string>& words) {
        int ans = 1;
        int N = words.size();
        vector<int> dp(N , 1);
        sort(words.begin() , words.end() , [](const string & s1 ,const string & s2){
            return s1.size() < s2.size();
        });
        for(int ind = 1;ind<N;ind++){
            for(int prevind = 0 ;prevind<ind;prevind++){
                if(contains(words[prevind] , words[ind])){
                    // cout<<words[prevind]<<" "<<words[ind]<<endl;
                    dp[ind] = max(dp[ind] , 1+ dp[prevind]);
                }
            }
            // cout<<dp[ind]<<" ";
            ans = max(dp[ind]  , ans);
        }
        return ans;
    }
};