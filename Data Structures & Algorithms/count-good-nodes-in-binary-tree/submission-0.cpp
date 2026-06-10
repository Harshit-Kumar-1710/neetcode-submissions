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
    int Func(TreeNode* temp,int Maxfound)
    {
        if(temp==NULL) return 0;
        int currentgood=0;
        if(temp->val>=Maxfound)
        {
            Maxfound=temp->val;
            currentgood=1;
        }
        int l=Func(temp->left,Maxfound);
        int r=Func(temp->right,Maxfound);
        return l+r+currentgood;
    }
    int goodNodes(TreeNode* root) 
    {
        return Func(root,INT_MIN);
    }
};
