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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
        if(root == nullptr)  return nullptr;

        TreeNode* right = nullptr;
        TreeNode* left = nullptr;

        if(p->val > root->val && q->val > root->val)            right = lowestCommonAncestor(root->right, p, q);
        else if(p->val < root->val && q->val < root->val)       left = lowestCommonAncestor(root->left, p, q);
        else{
            return root;
        }

        if(right || left){
            return left ? left : right;
        }

        return nullptr;
    }
};


// recursively walk down the tree so that our starting point is the left most node
// then we start checking if p and q are its descendants. If not, we move to the next node