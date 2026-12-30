class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>subset;
        int i=0;
        backtrack(0,subset,res,nums);
        return res;

    }

    void backtrack(int i,vector<int>&subset,vector<vector<int>>&res,vector<int>&nums)
    {
        if(i==nums.size())
        {
            res.push_back(subset);
            return ;
        }
        subset.push_back(nums[i]);
        backtrack(i+1,subset,res,nums);
        subset.pop_back();
        backtrack(i+1,subset,res,nums);

    }

};
