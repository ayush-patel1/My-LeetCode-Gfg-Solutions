class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> l(n, 1), r(n, 1);

        l[1] = 2;
        r[n-2] = 2;

        for(int i = 2; i < n; i++) {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
                l[i] = l[i-1] + 1;
            else
                l[i] = 2;
        }

        for(int i = n-3; i >= 0; i--) {
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1])
                r[i] = r[i+1] + 1;
            else
                r[i] = 2;
        }

        int ans = max(l[n-2], r[1]) + 1;

        for(int i = 1; i < n-1; i++) {
            ans = max(ans, l[i-1] + 1);
            ans = max(ans, r[i+1] + 1);

            int d = nums[i+1] - nums[i-1];

            if(d % 2 != 0) continue;

            d /= 2;

            int a = 1, b = 1;

            if(i >= 2 && nums[i-1] - nums[i-2] == d)
                a = l[i-1];

            if(i+2 < n && nums[i+2] - nums[i+1] == d)
                b = r[i+1];

            ans = max(ans, a + b + 1);
        }

        return ans;
    }
};