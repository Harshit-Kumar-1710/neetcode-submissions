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
    vector<vector<int>>Vvi;
    void Func(TreeNode* temp)
    {
        if(temp==NULL) return;
        queue<TreeNode*>q;
        q.push(temp);
        while(!q.empty())
        {
            int size=q.size();
            vector<int>vec;
            for(int i=0;i<size;i++)
            {
                TreeNode*p=q.front();
                vec.push_back(p->val);
                q.pop();
                if(p->left) q.push(p->left);
                if(p->right) q.push(p->right);
            }
            Vvi.push_back(vec);
        }
    }
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        Func(root);
        return Vvi;
    }
};
