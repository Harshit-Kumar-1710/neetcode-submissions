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
    int Maxc=0;
    int Func(TreeNode* temp)
    {
        if(temp==NULL) return 0;
        int left=Func(temp->left);
        int right=Func(temp->right);
        return 1+max(left,right);
    }
    int maxDepth(TreeNode* root) 
    {
        TreeNode*temp=root;
        return Func(temp);
    }
};
