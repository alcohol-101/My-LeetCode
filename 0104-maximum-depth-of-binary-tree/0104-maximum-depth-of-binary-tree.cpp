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
    int maxDepth(TreeNode* root) {
        int d=0;
        if(!root)return 0;
        queue<TreeNode*>q;q.push(root);
        while(!q.empty()){
            ++d;
            int n=q.size();
            for(int i=0;i<n;i++){
                auto it=q.front();q.pop();
                if(it->left)q.push(it->left);
                if(it->right)q.push(it->right);
            }
        }
        return d;
    }
    
};