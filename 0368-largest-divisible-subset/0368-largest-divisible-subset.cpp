class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());

        vector<int>dp(n,1);
        vector<int>par(n,-1);
        int idx=0;

        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                if(dp[i]<dp[j]+1 && nums[i]%nums[j]==0){
                    dp[i]=dp[j]+1;
                    par[i]=j;
                }
            }
            if(dp[i]>dp[idx]) idx=i;
        }

        vector<int>ans;
        while(idx!=-1){
            ans.push_back(nums[idx]);
            idx=par[idx];
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};