class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=operations.size();
        unordered_map <int,int> mp;
        int i=0;
        for(auto &num:nums) {
            mp[num] = i;
            i++;
        }
        // vector<int> ans;
        for(int i=0;i<n;i++) {
            if(mp.count(operations[i][0])) {
                mp[operations[i][1]] = mp[operations[i][0]];
                mp.erase(operations[i][0]); 
            }
        }
        for(auto &[first,second]:mp) {
            nums[second] = first;
        }
        return nums;
    }
};