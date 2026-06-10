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
    int MaxLen=0;
    int Func(TreeNode*temp)
    {
        if(temp==NULL) return -1;
        int Left=Func(temp->left);
        int Right=Func(temp->right);
        MaxLen=max(MaxLen,Left+Right+2);
        return max(Left,Right)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) 
    {
        TreeNode*temp=root;
        Func(temp);
        return MaxLen;
    }
};
