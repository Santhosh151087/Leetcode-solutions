class Solution {
public:
    #define ll long long
   
    int countPaths(int N, vector<vector<int>>& roads) {
        vector<vector<pair<ll,ll>>> adj(N);
        for(auto road : roads){
            adj[road[0]].push_back({road[2] ,road[1] });
            adj[road[1]].push_back({road[2] ,road[0] });
        }
    priority_queue<pair<ll , ll>,
    vector<pair<ll , ll>> , 
    greater<pair<ll , ll>>> qu;
    vector<ll> dis(N , LLONG_MAX);
    vector<ll> ways(N , 0);
    ll MOD = 1e9+7;
    dis[0] = 0;
    ways[0] = 1;
    qu.push({0 , 0});
    while(!qu.empty()){
        auto [cost , node] = qu.top();
        qu.pop();
        // if(dis[node]<cost)
        // continue;
        for(auto [acost , ad]: adj[node]){
            ll newcost = acost + cost;
            if(dis[ad]>newcost){
                dis[ad] = newcost;
                qu.push({newcost , ad});
                ways[ad] = ways[node];
            }
            else if(dis[ad]==newcost){
                ways[ad] = (ways[ad]+ ways[node])%MOD;
            }
        }
       
    }
    
    return ways[N-1]%MOD;;
    }
};