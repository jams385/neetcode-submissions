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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        // while walking, we check for nullptr 
        if(!subRoot)    return true;        // every nullptr is a subtree of a tree
        if(!root)       return false;       // null root shows that it reached the bottom of the tree without finding the subroot

        // true if root == subroot and its branches
        if(sameTree(root, subRoot)) return true;

        // walk down the left of the main tree first
        // then walk down the right of the main tree second
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot); // you only need one of these to be true
    }

    bool sameTree(TreeNode* root, TreeNode* subRoot) {
        if (!root && !subRoot) {
            return true;
        }
        if (root && subRoot && root->val == subRoot->val) {
            return sameTree(root->left, subRoot->left) &&
                   sameTree(root->right, subRoot->right);
        }
        return false;
    }
};
