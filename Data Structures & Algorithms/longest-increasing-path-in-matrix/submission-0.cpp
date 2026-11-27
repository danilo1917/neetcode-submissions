class Solution {
public:
    vector<vector<int>> dp;
    int dfs(vector<vector<int>>& matrix, int x, int y){
        if (x < 0 || y < 0 || x >= matrix.size() || y >= matrix[0].size()) return 0;
        if (dp[x][y] != -1) return dp[x][y];

        int maxVal = 1;

        if (x + 1 < matrix.size() && matrix[x+1][y] < matrix[x][y])
            maxVal = max(maxVal, 1 + dfs(matrix, x+1, y));
        if (y + 1 < matrix[0].size() && matrix[x][y+1] < matrix[x][y])
            maxVal = max(maxVal, 1 + dfs(matrix, x, y+1));
        if (x - 1 < matrix.size() && matrix[x-1][y] < matrix[x][y])
            maxVal = max(maxVal, 1 + dfs(matrix, x-1, y));
        if (y - 1 < matrix[0].size() && matrix[x][y-1] < matrix[x][y])
            maxVal = max(maxVal, 1 + dfs(matrix, x, y-1));
        
        return dp[x][y] = maxVal;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        dp.resize(matrix.size(), vector<int>(matrix[0].size(), -1));

        int maxVal = 0;
        for (int i=0; i<matrix.size(); i++){
            for (int j=0; j< matrix[0].size(); j++){
                maxVal  = max(maxVal, dfs(matrix, i, j));
            }
        }

        return maxVal;
    }
};
