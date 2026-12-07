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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        // if p and q is both null on this iteration, then the nodes are in the same position and same val
        if(!p && !q)    return true;

        // if p and q is not null and p->val == q->val, then it means that the nodes are in the same position and have the same val
        if(p && q && p->val == q->val)  return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);

        else
            return false;
    }
};
