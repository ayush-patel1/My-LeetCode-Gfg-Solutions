class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string t="";
        for(auto &w:words){
            t+=w;
            if(t==s) return true;
        }
        return false;
    }
};