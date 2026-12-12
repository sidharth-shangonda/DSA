class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        int n = nums.size();
        int max1 = INT_MIN;
        int max2 = max1;
        for(int num:nums) {
            num = abs(num);
            if(num > max1) {
                max2 = max1;
                max1 = num;
            } else if(max2 < num) {
                max2 = num;
            }
        }

        return  1LL* 1e5 * max1 * max2;
       
    }
};