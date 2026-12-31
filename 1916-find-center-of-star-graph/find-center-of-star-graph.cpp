class Solution {
public:
    int findCenter(vector<vector<int>>& nums) {
        
        if(nums[0][0]==nums[1][0] || nums[0][0]==nums[1][1])
        return nums[0][0];
        
        return nums[0][1];
    }
};