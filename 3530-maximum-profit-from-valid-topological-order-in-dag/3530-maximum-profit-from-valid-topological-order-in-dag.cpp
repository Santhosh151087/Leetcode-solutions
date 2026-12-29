class Solution {
public:
    #define ll long long int
    int maxProfit(int N, vector<vector<int>>& edges, vector<int>& score) {
      ll totalspace = 1<<N;
      vector<ll> pre(N , 0);
      vector<ll> dp(totalspace , -1);
      dp[0] = 0;
      for(auto edge : edges){
        pre[edge[1]] = pre[edge[1]] | (1<<edge[0]);
      }
      for(int mask = 0;mask<totalspace;mask++){
        if(dp[mask]==-1)
        continue;
        int cnt =__builtin_popcount(mask) +1;
        for(int node = 0;node<N;node++){
            
            if((mask& (1<<node))!=0 || ((mask& pre[node])!=pre[node]))
            continue;
            int newmask  = mask|(1<<node);
            ll newscore = dp[mask] + (score[node]* cnt);
            dp[newmask] = max(dp[newmask] , newscore);
        }
      }
      return dp[totalspace-1];
    }
};