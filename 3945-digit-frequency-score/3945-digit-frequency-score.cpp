class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int> mp;
        while(n>0) {
            int r = n%10;
            mp[r]++;
            n/=10;
        }
        int ans = 0;
        for(auto [key,value]:mp ) {
            ans += key*value;
        }
        return ans;
    }
};