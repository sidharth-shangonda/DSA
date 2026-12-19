class Solution {
public:
    // bool isTrue(int idx, string &str,string &s,vector<string>& words) {
    //     if(idx == words.size()) {
    //         if(str == s) return true;
    //         return false;
    //     }
    //     if(str == s) return true;
    //     string nstr = str + words[idx];
    //     if(isTrue(idx+1,nstr,s,words)) return true;
    //     if(isTrue(idx+1,str,s,words)) return true;
    //     return false;
    // }
    bool isPrefixString(string s, vector<string>& words) {
        string str;
        for(auto &st:words) {
            str+=st;
            if(str == s) return true;
        }
        return false;
        // return isTrue(0,str,s,words);
    }
};