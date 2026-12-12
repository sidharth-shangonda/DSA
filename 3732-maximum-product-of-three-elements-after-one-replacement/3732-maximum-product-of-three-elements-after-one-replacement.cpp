class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        long long p1 = abs(1LL * nums[0] * nums[1]);
        long long p2 = abs(1LL * nums[0] * nums[n-1]);
        long long p3 = abs(1LL * nums[n-2] * nums[n-1]);
        long long maxPdt = max({p1,p2,p3});
        return maxPdt * 1e5 * 1LL;
       
    }
};