class Solution {
public:

    void findpath(vector<vector<int>> &grid_path, int m, int n, int row, int col) {
        //cout << "~~~> row, col: " << row << " " << col << "\n";
        if (row > m-1 || col > n-1) {
            return;
        }

        if (row == m-1 && col == n-1) {
            grid_path[row][col] = 1;
            return;
        }
        
        if (row == m-1) {
            if (grid_path[row][col+1] == 0)
                findpath(grid_path, m, n, row, col+1);
            grid_path[row][col] = grid_path[row][col+1];
        } else if (col == n-1) {
            if (grid_path[row+1][col] == 0)
            findpath(grid_path, m, n, row+1, col);
            grid_path[row][col] = grid_path[row+1][col];
        } else {
            if (grid_path[row][col+1] == 0) 
                findpath(grid_path, m, n, row, col+1);
            if (grid_path[row+1][col] == 0) 
                findpath(grid_path, m, n, row+1, col);
            grid_path[row][col] = grid_path[row][col+1] + grid_path[row+1][col];
        }
    }

    int uniquePaths(int m, int n) {
        vector<vector<int>> grid_path(m, vector<int>(n));
        findpath(grid_path, m, n, 0, 0);
        return grid_path[0][0];
    }
};
