class Solution {
public:
    string resultingString(string s) {
        string st;
        int n = s.size();
        int i=0;
        while(i<n) {
            char c = s[i];
            if(!st.empty() && (abs(c - st.back())  == 1 || abs(c - st.back())  == 25) ){
                st.pop_back();
            } else {
                st.push_back(c);
            }
            i++;
        }
        return st;
    }
};