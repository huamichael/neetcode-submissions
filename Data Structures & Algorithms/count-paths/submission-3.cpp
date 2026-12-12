class Solution {
public:
    int uniquePaths(int m, int n) {
        //T(n,m) = T(n-1, m) + T(n, m-1);
        //base cases: if n = 0, T(0,m) = 1
        // if m = 0, T(n, 0) = 1

        vector<vector<int>> memo(m, vector<int>(n));
        memo[0][0] = 1;
        if (m == 1 || n == 1) {
            return 1;
        }
        for (int i = 1; i < m; i++) {
            memo[i][0] = 1;
        }
        for (int j = 1; j < n; j++) {
            memo[0][j] = 1;
        }
        for (int i = 1; i < m; i++) { //for each m
            for (int j = 1; j < n; j++) {  //for each n
                memo[i][j] = memo[i-1][j] + memo[i][j-1];
            }
        }
        return memo[m-1][n-1];

    }
};
