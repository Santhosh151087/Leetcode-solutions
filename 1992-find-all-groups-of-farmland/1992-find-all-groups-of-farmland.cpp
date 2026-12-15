class Solution {
public:
    int endi  , endj , high;
    vector<vector<int>> dir = {{-1 , 0} ,{1 , 0} ,{0 , -1} , {0 , 1}};
    void DFS(vector<vector<int>>& grid , int row , int col , int R , int C){
        if(row<0 || col<0 || row==R || col==C || grid[row][col]==0)
        return;
        grid[row][col] = 0;
        int chigh = row*C+col;
        if(high < chigh){
            high = chigh;
            endi = row;
            endj = col;
        }
        for(int i=0;i<4;i++){
            int nr = row + dir[i][0];
            int nc = col + dir[i][1];
            DFS(grid , nr , nc , R , C) ;
            // high = max(, high) ;
        }
       
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int R = land.size();
        int C = land[0].size();
        for(int i=0;i<R;i++){
            for(int j=0;j<C;j++){
                if(land[i][j]==1){
                     endi = i , endj = j;
                     high = i*C +j;
                    DFS(land , i ,j  , R , C);
                    ans.push_back({i , j , endi , endj});
                }
            }
        }
        return ans;
    }
};