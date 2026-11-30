class Solution {
public:
    int findTheCity(int N, vector<vector<int>>& edges, int dt) {
        int INF = 1e8;
        vector<vector<int>> dis(N , vector<int>(N , INF));
        for(int i=0;i<N;i++){
            dis[i][i] = 0;
        }
        for(auto edge : edges){
            dis[edge[0]][edge[1]] = edge[2];
            dis[edge[1]][edge[0]] = edge[2];
        }
        for(int k=0;k<N;k++){
            for(int i=0;i<N;i++){
                for(int j=0;j<N;j++){
                    if(dis[i][k]!=INF && dis[k][j]!=INF)
                    dis[i][j] = min(dis[i][j] , dis[i][k]+dis[k][j]);
                }
            }
        }
        int mincon = INT_MAX;
        int ans = 0;
        for(int i=0;i<N;i++){
            int con = 0;
            for(int j=0;j<N;j++){
                if(i!=j && dis[i][j]<=dt){
                    con++;
                }
            }
            if(mincon >=con){
                mincon = con;
                ans = i;
            }
        }
        return ans;
    }
};