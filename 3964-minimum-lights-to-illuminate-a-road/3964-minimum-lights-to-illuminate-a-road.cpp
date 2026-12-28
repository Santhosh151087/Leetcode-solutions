class Solution {
public:
    int minLights(vector<int>& lights) {
        int place = 0;
        int N = lights.size();
        vector<int> dp(N , 0);
        for(int i=0;i<N;i++){
            if(lights[i]!=0){
                dp[i] = 1;
                place = max(place-1 ,lights[i]);
                continue;
            }
            if(place>0){
                dp[i] = 1;
                place--;
            }
            // cout<<place<<" ";
            
        }
         for(int i=N-1;i>=0;i--){
            if(lights[i]!=0){
                dp[i] = 1;
                place = max(place-1 ,lights[i]);
                continue;
            }
            if(place>0){
                dp[i] = 1;
                place--;
            }
              
        }
        int cnt = 0;
        for(int i=0;i<N;i++){
            if(dp[i]==0){
                if(i-1>=0 && dp[i-1]==2)
                continue;
                cnt++;
                if(i+1<N)
                dp[i+1] = 2;
            }
        }
        return cnt;
    }
};