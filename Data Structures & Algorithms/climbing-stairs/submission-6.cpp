class Solution {
public:
    int climbStairs(int n) {

        vector<int> memo(n+1);
        if (n < 3) {
            return n;
        }
        memo[1] = 1;
        memo[2] = 2;
        for (int i = 3; i < n+1; i++) {
            memo[i] = memo[i-1] + memo[i-2];
        }
        return memo[n];
    }
};
