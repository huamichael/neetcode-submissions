class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        bool obstacleDetectedi = false;
        bool obstacleDetectedj = false;

        vector<vector<int>>memo(m, vector<int>(n, 0));
        if (obstacleGrid[0][0] == 1) {
            return 0;
        }
        memo[0][0] = 1;
        for (int i = 0; i < m; i++) {
            if (obstacleDetectedi == true) {
                memo[i][0] = 0;
            }
            else if (obstacleGrid[i][0] == 1) {
                obstacleDetectedi = true;
                memo[i][0] = 0;
            }
            else {
            memo[i][0] = 1;
            }
        }
        for (int j = 0; j < n; j++) {
            if (obstacleDetectedj == true) {
                memo[0][j] = 0;
            }
            else if (obstacleGrid[0][j] == 1) {
                obstacleDetectedj = true;
                memo[0][j] = 0;
            }
            else {
                memo[0][j] = 1;
            }
        }
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                if (obstacleGrid[i][j] == 1) {
                    memo[i][j] = 0;
                }
                else {
                    memo[i][j] = memo[i-1][j] + memo[i][j-1];
                }
            }
        }
        return memo[m-1][n-1];
    }
};