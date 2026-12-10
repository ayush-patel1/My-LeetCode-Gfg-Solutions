class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n = nums.size();

        for (int i = 0; i < n; i++)
            mp[nums[i]] = i;

        for (const auto& it : operations) {
            int idx = mp[it[0]];
            nums[idx] = it[1];
            mp.erase(it[0]);
            mp[it[1]] = idx;
        }

        return nums;
    }
};