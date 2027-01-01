class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            long long sm=i-1>=0?nums[i-1]:0;
            sm+=i+1<n?nums[i+1]:0;
            if(i!=0 && i!=n-1){
                if(2LL*nums[i]>=sm) cnt++;
            }
            else if(nums[i]>=sm) cnt++;
        }
        return cnt;
    }
};