class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n<=2) return n; 
        vector<int> prefix(n,1);
        vector<int> suffix(n,1);
        int count = 1;
        for(int i = 1; i < n; i++) {
            if(nums[i-1] <= nums[i]) {
                count++;
                prefix[i] = count;
            } else {
                count = 1;
            }
        }
        count = 1;
        for(int i = n-2;i>=0;i--) {
            if(nums[i] <= nums[i+1] ) {
                count++;
                suffix[i] = count;
            } else {
                count = 1;
            }
        }
        if(prefix.back() == n) return n;
        int mx = INT_MIN;
        for(int i=1;i<n-1;i++) {
            if(nums[i-1]<=nums[i+1]) mx = max(mx,prefix[i-1]+suffix[i+1]);
            mx = max(mx,prefix[i]);
        }
        mx = max(mx,prefix.back());
        return mx+1;
    }
};