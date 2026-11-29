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
    int count=0;
    int ans =-1;
public:
    void inorderTraversal(TreeNode* root,int k){
        if(root==nullptr || count>=k){
            return ;
        }
        inorderTraversal(root->left,k);
        count++;
        if(count==k){
            ans = root->val;
            return ;
        }
        inorderTraversal(root->right,k);
    }
    int kthSmallest(TreeNode* root, int k) {
        inorderTraversal(root,k);
        return ans;
        
    }
};
