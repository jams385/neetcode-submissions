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
    bool isBalanced(TreeNode* root) {
        if(root == nullptr) return true;

        if(abs(balanceFactor(root)) > 1){
            return false;
        }

        return isBalanced(root->left) && isBalanced(root->right);
    }

    int getHeight(TreeNode* r){
        if(r == nullptr){
            return 0;
        }


        int left = getHeight(r->left);
        int right = getHeight(r->right);

        return max(left, right) + 1;
    }

    int balanceFactor(TreeNode* r){
        if(r == nullptr)    return 0;

        return getHeight(r->left) - getHeight(r->right);
    }
};
