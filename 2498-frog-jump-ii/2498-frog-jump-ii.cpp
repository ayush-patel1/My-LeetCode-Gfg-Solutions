class Solution {
public:
    int maxJump(vector<int>& stones) {
        int n=stones.size();
        int mx=0;
        if(n==2) return stones.back()-stones[0];
        for(int i=0;i<n-2;i++){
            mx=max(mx,abs(stones[i]-stones[i+2]));
        }
        return mx;
    }
};