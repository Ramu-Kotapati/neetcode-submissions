class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        
        vector<vector<int>> res;
        vector<int> subset;
        sort(nums.begin(),nums.end());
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
                     
                     for(int j=i;j<nums.size();j++)
                     {
                        if(j>i&&nums[j]==nums[j-1])continue;
                        if(nums[j]>target)break;
                     subset.push_back(nums[j]);
                     backtrack(j+1,subset,res,nums,target-nums[j]);
                     subset.pop_back();
                     

                     }
                     

                   }
    
};
