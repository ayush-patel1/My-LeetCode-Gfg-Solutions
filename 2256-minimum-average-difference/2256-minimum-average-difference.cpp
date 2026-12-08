#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll tot = accumulate(nums.begin(), nums.end(), 0LL);

        vector<ll> pre(n);
        pre[0] = nums[0];

        for(int i = 1; i < n; i++) pre[i] = pre[i-1] + nums[i];

        int mn_idx = -1;
        ll mn = 1e18;

        for(int i = 0; i < n; i++) {
            ll t = abs((pre[i]/(i+1)) - (i == n-1 ? 0 : (tot-pre[i])/(n-(i+1))));

            if(t < mn) {
                mn = t;
                mn_idx = i;
            }
        }

        return mn_idx;
    }
};
