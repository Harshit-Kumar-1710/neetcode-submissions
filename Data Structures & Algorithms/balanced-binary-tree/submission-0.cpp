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
    int GetHeight(TreeNode*temp)
    {
        if(temp==NULL) return 0;
        int l=GetHeight(temp->left);
        int r=GetHeight(temp->right);
        return 1+max(l,r);
    }
    bool Func(TreeNode* temp)
    {
        if(temp==NULL) return true;
        int Left=GetHeight(temp->left);
        int Right=GetHeight(temp->right);
        if(abs(Left-Right)>1) return false;
        bool k=Func(temp->left);
        bool p=Func(temp->right);
        return k&&p;
    }
    bool isBalanced(TreeNode* root) 
    {
        TreeNode*temp=root;
        return Func(temp);
        
    }
};
