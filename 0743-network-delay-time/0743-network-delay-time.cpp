class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int N, int k) {
        int INF = 1e8;
        vector<int> dis(N+1,INF);
        priority_queue<pair<int , int>,
        vector<pair<int , int>> , 
        greater<pair<int , int>>> qu;
        vector<vector<pair<int , int>>> adj(N+1);
        for(auto time : times){
            adj[time[0]].push_back({time[2] , time[1]});
        }
        dis[k] = 0;
        qu.push({0 , k});
        while(!qu.empty()){
            auto [cost , node] = qu.top();
            qu.pop();
            for(auto [acost ,ad]: adj[node]){
                int newcost = acost + cost;
                if(newcost < dis[ad]){
                    dis[ad] = newcost;
                    qu.push({newcost , ad});
                }
            }
        }
        int ans = INT_MIN;
        for(int i=1;i<=N;i++){
            // cout<<i<<" "<<dis[i]<<endl;
            ans = max(ans , dis[i]);
        }
        return ans==INF ? -1 :ans;
    }
};