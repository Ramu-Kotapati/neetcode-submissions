/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        if(!root)return -1;
        vector<int>res;
        dfs_inorder(root,res);
        return res[k-1];

    }
    void dfs_inorder(TreeNode *node,vector<int>&res)
    {
        if(!node)return ;
        dfs_inorder(node->left,res);
        res.push_back(node->val);
        dfs_inorder(node->right,res);


    }
};
