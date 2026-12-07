class Solution {
public:
    int solve(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 0);
        dp[0] = nums[0];

        for(int i = 1; i < n; i++) {
            int op1 = nums[i];
            if(i - 2 >= 0) op1 += dp[i - 2];

            int op2 = dp[i - 1];
            dp[i] = max(op1, op2);
        }
        return dp[n - 1];
    }

    int rob(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];

        vector<int> a(nums.begin(), nums.end() - 1);
        vector<int> b(nums.begin() + 1, nums.end());

        return max(solve(a), solve(b));
    }
};