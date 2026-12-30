class Solution {
   public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector <vector < int >> res;
        vector<int> curr;
        vector<bool>used(nums.size(),false);
        backtrack(nums,res,curr,used);
        return res;
    }

    void backtrack( vector<int>& nums, vector<vector<int>>& res, vector<int> curr,vector<bool>&used) {
          
          if(curr.size()==nums.size())
          {
            res.push_back(curr);
            return;
          }
          for(int i=0;i<nums.size();i++)
          {
            if(used[i])continue;
            curr.push_back(nums[i]);
            used[i]=true;

          backtrack(nums,res,curr,used);
          curr.pop_back();
          used[i]=false;
          

          }
          
    }
};
