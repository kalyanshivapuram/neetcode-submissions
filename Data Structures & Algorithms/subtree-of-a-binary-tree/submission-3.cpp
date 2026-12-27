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
//     if(root==nullptr) return false;
    //     if(isSameTree(root,subRoot)) return true;
    //     return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);
    // }
    // bool isSameTree(TreeNode* a,TreeNode* b){
    //     if(a==nullptr && b==nullptr){
    //         return true;
    //     }
    //     if(a==nullptr || b==nullptr){
    //         return false;
    //     }
    //     if(a->val!=b->val){
    //         return false;
    //     }
    //     return (isSameTree(a->left,b->left) && isSameTree(a->right,b->right));
class Solution {
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string a = serialize(root);
        string b = serialize(subRoot);
        return a.find(b)!= string::npos;
    
    }
    string serialize(TreeNode* node){
        if(node==nullptr) return "#,";
        return "(" + to_string(node->val) + "," + serialize(node->left) + serialize(node->right) + ")";
    }
};
