class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n>m) return false;
        vector<int> prefix(n,m);
        for(int i=0,j=0;i<n&&j<m;j++) {
            if(s[i] == t[j]) {
                prefix[i++] = j;
            }
        }
        if(prefix[n-1]<m) return true;
        vector<int> suffix(m,-1);
        for(int i = n-1,j= m-1;i>=0 && j>=0;j--) {
            if(s[i] == t[j]) {
                suffix[i--] = j;
            }
        }
        for(int k=0;k<n;k++) {
            int left_end = (k == 0)?-1:prefix[k-1];
            int right_start = (k==n-1)?m:suffix[k+1];
            if(left_end < m && right_start > -1 && left_end + 1 < right_start) {
                return true;
            }
        }
        return false;
    }
};