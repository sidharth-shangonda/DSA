class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> diff;
        for(int i=0;i<n-1;i++) {
            diff.push_back(nums[i+1] - nums[i]);
        }
        int atMost = 1;
        int m = diff.size();
        vector<int> prefix(m,1);
        vector<int> suffix(m,1);
        int count = 1;
        for(int i=1;i<m;i++) {
            if(diff[i-1] == diff[i]) {
                count++;
                prefix[i] = count;
            } else {
                count = 1;
            }
        }
        count = 1;
        for(int i = m-2;i>=0;i--) {
            if(diff[i] == diff[i+1]) {
                count++;
                suffix[i] = count;
            } else {
                count = 1;
            }
        }
        // 1. Any single run of diffs can be extended by 1 element on either side:
        //    (diffs) + 1 element + 1 replaced neighbor = len + 2
        int ans = 0;
        for (int i = 0; i < m; i++) {
            ans = max(ans, prefix[i] + 2);
        }

        // 2. Try replacing nums[k] for every interior element (1 <= k <= n - 2)
        //  Replacing nums[k] modifies diff[k - 1] and diff[k]
        for (int k = 1; k < n - 1; k++) {
            int total = nums[k + 1] - nums[k - 1];
            if (total % 2 != 0) continue;

            int d = total / 2;
            // Count matching diffs ending at k - 2 (left of the broken pair)
            int leftDiffs = (k - 2 >= 0 && diff[k - 2] == d) ? prefix[k - 2] : 0;
            // Count matching diffs starting at k + 1 (right of the broken pair)
            int rightDiffs = (k + 1 < m && diff[k + 1] == d) ? suffix[k + 1] : 0;

            // Total elements = (leftDiffs + 1) + 1 + (rightDiffs + 1)
            ans = max(ans, leftDiffs + rightDiffs + 3);
        }

        return min(n, ans);
    }    
};