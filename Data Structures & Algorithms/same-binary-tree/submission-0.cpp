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
    bool Func(TreeNode* t1,TreeNode* t2)
    {
        if(t1==NULL && t2==NULL) return true;
        if(t1==NULL && t2!=NULL || t1!=NULL && t2==NULL) return false;
        if(t1->val!=t2->val) return false;
        bool o=Func(t1->left,t2->left);
        bool q=Func(t1->right,t2->right);
        return o&&q;
    }
    bool isSameTree(TreeNode* p, TreeNode* q) 
    {
        return Func(p,q);
        
    }
};
