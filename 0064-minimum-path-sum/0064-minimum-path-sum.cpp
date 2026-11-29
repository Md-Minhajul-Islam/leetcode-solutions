class Solution {
public:
    vector<vector<int>> memo;
    vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        memo.assign(m, vector<int>(n, -1));
        return findMinSum(0, 0, m, n, grid);
    }

    int findMinSum(int i, int j, int m, int n, vector<vector<int>>& grid)
    {
        if(i >= m || j >= n) return INT_MAX;
        if(i == m-1 && j == n-1) return grid[i][j];

        if(memo[i][j] != -1) return memo[i][j];

        memo[i][j] = findMinSum(i+1, j, m, n, grid);
        memo[i][j] = min(memo[i][j], findMinSum(i, j+1, m, n, grid));
        if(memo[i][j] != INT_MAX) memo[i][j] += grid[i][j];

        return memo[i][j];
    }

};