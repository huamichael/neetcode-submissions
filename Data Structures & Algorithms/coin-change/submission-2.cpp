class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int max = amount + 1;
        vector<int> memo(amount + 1, max);
        memo[0] = 0;
        for (int i = 1; i < amount + 1; i++) {
            for (int coin : coins) {
                if (i >= coin && i - coin != max) { 
                    memo[i] = min(memo[i - coin] + 1, memo[i]);
                }
            }
        }
        if (memo.back() == max) {
            return -1;
        }
        return memo.back();
    }
};
