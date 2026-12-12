class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int inf = amount + 1;
        vector<int> memo(amount + 1, inf);
        memo[0] = 0;
        for (int i = 1; i < amount + 1; i++) {
            for (int j = 0; j < coins.size(); j++) {
                if (i - coins[j] >= 0) {
                    if (1+memo[i - coins[j]] < memo[i]) {
                        memo[i] = 1 + memo[i - coins[j]];
                    }
                }
            }
        }
        if (memo[amount] >= inf) {
            return -1;
        }
        else {
            return memo[amount];
        }
    }
};
