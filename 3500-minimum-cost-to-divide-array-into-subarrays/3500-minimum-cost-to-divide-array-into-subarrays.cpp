class Solution {
public:
    #define ll long long int
    vector<ll> sum;
    vector<ll> precost;
    vector<ll> dp;
    // ll solve(ll start , ll cur , ll k , ll N , ll i ){
    //     if(dp[start][cur][i]!=-1)
    //     return dp[start][cur][i];
    //     if(cur==N-1){
    //         ll first = sum[cur] + k * i;
    //         ll second = precost[cur+1] - precost[start];
    //         // cout<<first* second<<" ";
    //         return  dp[start][cur][i]= 1LL * first * second;
    //     }
    //     ll first = sum[cur] + k * i;
    //     ll second = precost[cur+1] - precost[start];
    //     ll stop = 1LL * first * second + solve(cur+1 , cur+1  , k , N , i+1);
    //     ll cont = solve(start , cur+1 , k , N , i);
    //     return dp[start][cur][i]=min(stop , cont);
    // }
    ll solve(ll start , ll k , ll N){
        if(start==N){
            return 0;
        }
        if(dp[start]!=-1)
        return dp[start];
        
        ll ans = LLONG_MAX;
        for(ll end = start;end<N;end++){
            ll cost = (sum[end] ) * (precost[end+1] - precost[start]);
           
            ans = min(ans , cost + solve(end+1 ,k , N ));
        }
        ans+= k * (precost[N] - precost[start]);
        return dp[start]=ans;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int N = nums.size();
         sum.resize(N);
        precost.resize(N+1);
        precost[0] = 0;
        sum[0] = nums[0];
        for(int i=1;i<N;i++){
            sum[i] = sum[i-1] + nums[i];
        }
        for(int i=1;i<=N;i++){
            precost[i] = precost[i-1] + cost[i-1];
        }
        // for(int i=1;i<=N;i++){
        //     cout<<precost[i]<<" ";
        // }
        dp.assign( N, -1);
        return solve(0 , k , N);
    }
};