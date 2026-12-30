class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<vector<int>>res;
        vector<int>curr;
        sort(nums.begin(),nums.end());
        backtrack(0,curr,res,target,nums);
        return res;
    }

    void backtrack(int i,vector<int>&curr,vector<vector<int>>&res,int target,vector<int>&nums)
    {
        if(target==0)
        {
            res.push_back(curr);
            
        }
        if(target<=0||i==nums.size())
        {
            return;
        }
        curr.push_back(nums[i]);
        backtrack(i+1,curr,res,target-nums[i],nums);
        curr.pop_back();
        while(i+1<nums.size()&&nums[i]==nums[i+1])i++;
        backtrack(i+1,curr,res,target,nums);

        

    }
};
