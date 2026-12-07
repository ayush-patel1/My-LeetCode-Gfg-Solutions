class Solution {
public:
    int n;
    vector<vector<int>> dp;
    unordered_map<int, int> mp;

    int solve(vector<int>& stones, int idx, int k) {
        if (idx == n - 1) return 1;
        if (dp[idx][k] != -1) return dp[idx][k];

        int flg = 0;

        for (int j = k - 1; j <= k + 1; j++) {
            if (j <= 0) continue;

            int ns = stones[idx] + j;

            if (mp.count(ns)) {
                if (solve(stones, mp[ns], j)) {
                    flg = 1;
                    break;
                }
            }
        }

        return dp[idx][k] = flg;
    }

    bool canCross(vector<int>& stones) {
        n = stones.size();
        if (stones[1] != 1) return false;    // first jump must be exactly 1
        dp.assign(n, vector<int>(n + 1, -1));
        for (int i = 0; i < n; i++) mp[stones[i]] = i;
        return solve(stones, 1, 1);         
    }
};