class Solution {
public:
#define ll long long
    int solve(int n){
        string s=to_string(n);
        int sm=0;
        for(int i=0;i<s.size();i++){
            sm+=s[i]-'0';
        }
        return sm;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        unordered_map<int,vector<int>>mp;

        for(int i=0;i<n;i++){
            mp[solve(nums[i])].push_back(i);
        }

        ll ans=0;

        for(auto &[i,arr]:mp){
            sort(arr.begin(),arr.end());

            for(int j=0;j<arr.size();j++){
                int idx=lower_bound(arr.begin()+j+1,arr.end(),
                                    arr[j]+d)-arr.begin();

                ans+=arr.size()-idx;
            }
        }

        return ans;
    }
};