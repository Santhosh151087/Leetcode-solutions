class Solution {
public:
    vector<vector<int>> bridges;
    vector<int> time;
    vector<int> ltime;
    vector<bool> visited;
    int t = 1;
    void solve(int node ,int parent , vector<vector<int>> & adj){
        time[node] = ltime[node] = t;
        t++;
        visited[node] = true;
        for(int it : adj[node]){
            if(parent==it)
            continue;
            if(!visited[it]){
                solve(it ,node ,  adj);
                if(ltime[it] > time[node])
                bridges.push_back({node , it});

            }
             ltime[node] = min(ltime[node] , ltime[it]);
        }
    }
    vector<vector<int>> criticalConnections(int N, vector<vector<int>>& connections) {
        time.resize(N);
        ltime.resize(N);
        visited.resize(N , false);
        vector<vector<int>> adj(N);
        for(auto con : connections){
            adj[con[0]].push_back(con[1]);
            adj[con[1]].push_back(con[0]);
        } 
        solve(0 ,-1 , adj);
        return bridges;
    }
};