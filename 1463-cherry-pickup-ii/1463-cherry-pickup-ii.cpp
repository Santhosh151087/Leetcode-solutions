class Solution {
public:
    vector<int> dir = {-1 , 0 , 1};
    vector<vector<vector<int>>> dp ;
    int DFS(vector<vector<int>>& grid , int row , int col1 , int col2  ,int R , int C){
        if(row==R-1){
            if(col1==col2)
            return grid[row][col1];
            else 
            return grid[row][col1] + grid[row][col2];
        }
        if(dp[row][col1][col2]!=-1)
        return dp[row][col1][col2];
        int maxx  = INT_MIN;
        for(int n : dir){
            for(int m : dir){
                int c1 = col1+n , c2 = col2+m;
                if(c1>=0 && c2>=0 && c1<C && c2<C)
                maxx = max(maxx , DFS(grid ,row+1 , c1 , c2 , R , C ));
            }
        }
        if(col1!=col2)
        maxx+=grid[row][col1] + grid[row][col2];
        else 
        maxx+=grid[row][col1];
        return dp[row][col1][col2] =maxx;
    }
    int cherryPickup(vector<vector<int>>& grid) {
       int R = grid.size();
       int C = grid[0].size();
       dp.assign(R, vector<vector<int>> (C , vector<int>(C , -1)));
       return  DFS(grid , 0 , 0 ,C-1 , R , C);
    }
};