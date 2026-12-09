class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        if (n < m) return false; 
        unordered_map<char, vector<char>> mp;
        for (auto &it : mappings) mp[it[0]].push_back(it[1]); 

        for (int i = 0; i <= n - m; i++) {
            bool flag = true;
            for (int j = 0; j < m; j++) {
                if (s[i + j] != sub[j] && (mp.find(sub[j]) == mp.end() || 
                    find(mp[sub[j]].begin(), mp[sub[j]].end(), s[i + j]) == mp[sub[j]].end())) {
                    flag = false;
                    break;
                }
            }
            if (flag) return true;
        }
        return false;
    }
};