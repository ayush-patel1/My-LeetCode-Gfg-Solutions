class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int ans = 0;
        vector<int> f(26, 0);
        for (auto& ch : word)
            f[ch - 'a']++;
        for (int i=0;i<chars.size();i++) {
            ans += min(f[chars[i] - 'a'], limits[i]);
        }
        return ans;
    }
};