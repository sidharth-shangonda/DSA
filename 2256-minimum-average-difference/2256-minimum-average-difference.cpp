class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n+1,0);
        for(int i=1;i<=n;i++) {
            prefix[i] = nums[i-1]+prefix[i-1];
        }
        int idx = 0;
        int minDiff = INT_MAX;
        for(int i=0;i<n-1;i++) {
            int diff = abs((prefix[i+1]/(i+1)) - (prefix[n] - prefix[i+1])/(n-i-1));
            if(minDiff>diff) {
                minDiff = diff;
                idx = i;
            }
        }
        if(prefix.back()/n < minDiff) return n-1;
        return idx;
    }
};