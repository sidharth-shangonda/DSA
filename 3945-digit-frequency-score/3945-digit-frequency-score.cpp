class Solution {
public:
    int digitFrequencyScore(int n) {
        // unordered_map<int,int> mp;
        int ans = 0;
        while(n>0) {
            // int r = n%10;
            ans += n%10;
            n/=10;
        }
        // int ans = 0;
        // for(auto [key,value]:mp ) {
        //     ans += key*value;
        // }
        return ans;
    }
};