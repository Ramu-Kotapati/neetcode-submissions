class Solution {
   public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> subset;
        backtrack(0, subset, res, nums, target);
        return res;
    }

    void backtrack(int i, vector<int>& subset, vector<vector<int>>& res, vector<int>& nums,
                   int target){

                     if(target==0)
                     {
                        res.push_back(subset);
                     }
                     if(i==nums.size()||target<=0)
                     {
                        return;
                     }
                     subset.push_back(nums[i]);
                     backtrack(i,subset,res,nums,target-nums[i]);
                     subset.pop_back();
                     backtrack(i+1,subset,res,nums,target);

                   }
};
