class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& nums) {
        map<int,int>mp;
        int count=0;

        for(int i=0;i<nums.size();i++){
            int a=min(nums[i][0],nums[i][1]);
            int b=max(nums[i][0],nums[i][1]);
            int key=a*10+b;
            
            count+=mp[key];
            mp[key]++;
            
        }
    
    return count;    
    }
};