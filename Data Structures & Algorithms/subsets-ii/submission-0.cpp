class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>subset;
        sort(nums.begin(),nums.end());
        backtrack(0,nums,subset,res);
        return res;
    }
    void backtrack(int i,vector<int>&nums,vector<int>&subset,vector<vector<int>>&res)
    {
        
            res.push_back(subset);
            if(i==nums.size())
            return;
        
        for(int j=i;j<nums.size();j++)
        {
            if(j>i&&nums[j-1]==nums[j])continue;

            subset.push_back(nums[j]);
            backtrack(j+1,nums,subset,res);
            subset.pop_back();
        }
        
    }
};
