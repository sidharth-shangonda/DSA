class Solution {
public:
    bool search(int idx,char c,string &s,unordered_map<char,vector<char>> &mp) {
        for(auto &ch:mp[s[idx]]) {
            if(ch == c) return true;
        }
        return false;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,vector<char>> mp;
        for(auto &map:mappings) {
           mp[map[1]].push_back(map[0]);
        }
        for(int i=0;i <= s.size()-sub.size();i++) {// <=
            bool isTrue = true;
            for(int j=0;j<sub.size();j++) {
                if(sub[j] != s[i+j] && !search(i+j,sub[j],s,mp)) {
                    isTrue = false;
                    break;
                }
            }
            if(isTrue) return true;
        }
        return false;
    }
};