class Solution {
public:
#define ll long long
    long long minCost(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,0),suf(n,n-1);

        for(int i=1;i<n;i++){
            if(nums[i]==nums[i-1]){
                pre[i]=pre[i-1];
            }else pre[i]=i;
        }

        for(int i=n-2;i>=0;i--){
            if(nums[i]==nums[i+1]){
                suf[i]=suf[i+1];
            }else suf[i]=i;
        }

        ll mn=1e18;

        for(int i=1;i<n-1;i++){
            mn=min(mn,1LL*nums[i]*(pre[i]+n-1-suf[i]));
        }

        return mn;
    }
};