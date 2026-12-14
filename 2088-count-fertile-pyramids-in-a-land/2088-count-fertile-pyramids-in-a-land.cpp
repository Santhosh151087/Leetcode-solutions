class Solution {
public:
    vector<vector<int>> dd = {{1, -1}, {1, 0}, {1, 1}};
    vector<vector<int>> ud = {{-1, -1}, {-1, 0}, {-1, 1}};
    vector<vector<int>> downdp;
    vector<vector<int>> updp;
    int down(vector<vector<int>>& grid, int row, int col, int R, int C) {
        if (row < 0 || col < 0 || row == R || col == C || grid[row][col] == 0)
            return 0;
        if(downdp[row][col]!=-1)
        return downdp[row][col];
        int minn = INT_MAX;
        for (int i = 0; i < 3; i++) {
            int nr = row + dd[i][0];
            int nc = col + dd[i][1];
            int cur = down(grid, nr, nc, R, C);
            if (cur == 0)
                return downdp[row][col]=1;
            minn = min(minn, cur);
        }
        return downdp[row][col]=minn + 1;
    }
    int up(vector<vector<int>>& grid, int row, int col, int R, int C) {
        if (row < 0 || col < 0 || row == R || col == C || grid[row][col] == 0)
            return 0;
        if(updp[row][col]!=-1)
        return updp[row][col];
        int minn = INT_MAX;
        for (int i = 0; i < 3; i++) {
            int nr = row + ud[i][0];
            int nc = col + ud[i][1];
            int cur = up(grid, nr, nc, R, C);
            if (cur == 0)
                return updp[row][col]=1;
            minn = min(minn, cur);
        }
        return updp[row][col]=minn + 1;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int count = 0;
        int M = grid.size();
        int N = grid[0].size();
        downdp.assign(M , vector<int>(N , -1));
        updp.assign(M , vector<int>(N , -1));
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {

                if (grid[i][j] == 1) {
                    int u = up(grid, i, j, M, N)-1;
                    int d = down(grid, i, j, M, N)-1;
                    count += (u + d);
                }
            }
        }
        return count;
    }
};