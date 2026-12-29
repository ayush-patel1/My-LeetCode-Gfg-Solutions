class Solution {
public:
    static vector<bool>p;

    void pre(){
        if(!p.empty()) return;

        p.assign(1e7+1,true);
        p[0]=false;
        p[1]=false;

        for(int i=2;i*i<=1e7;i++){
            if(p[i]){
                for(int j=i*i;j<=1e7;j+=i){
                    p[j]=false;
                }
            }
        }
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        pre();
        int mx=1;

        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(p[abs(nums[i]-nums[j])]){
                    if(dp[i]<dp[j]+1){
                        dp[i]=dp[j]+1;
                    }
                }
            }
            mx=max(mx,dp[i]);
        }
        return mx;
    }
};

vector<bool> Solution::p;