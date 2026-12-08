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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        if (root == nullptr) return nullptr;

        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        if (left != nullptr) return left;

        TreeNode* right = lowestCommonAncestor(root->right, p, q);
        if (right != nullptr) return right;

        if (isDescendant(root, p) && isDescendant(root, q)) return root;

        return nullptr;
    }

    bool isDescendant(TreeNode* root, TreeNode* node) {
        if (root == nullptr) return false;

        if (root == node) return true;
        
        return isDescendant(root->left, node) || isDescendant(root->right, node);
    }
};


// recursively walk down the tree so that our starting point is the left most node
// then we start checking if p and q are its descendants. If not, we move to the next node