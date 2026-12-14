class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int>memo(nums.size());
        //base case
        memo[0] = nums[0];
        if (nums.size() == 1) {
            return memo[0];
        }
        memo[1] = max(nums[0],nums[1]);
        // T[n] = max(T[n-1], T[n-2] + nums[n])
        for (int i = 2; i < nums.size(); i++) {
            memo[i] = max(memo[i-1], memo[i-2] + nums[i]);
        }
        return memo[nums.size() - 1];
    }
};
