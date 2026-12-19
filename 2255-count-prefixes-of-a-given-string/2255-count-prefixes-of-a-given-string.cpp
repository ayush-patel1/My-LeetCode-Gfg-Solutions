class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        unordered_map<string,int>mp;
        for(string &w:words){
            mp[w]++;
        }
        string t="";
        int ans=0;
        for(auto &ch:s){
            t+=ch;
            if(mp.count(t)) ans+=mp[t];
        }
        return ans;
    }
};