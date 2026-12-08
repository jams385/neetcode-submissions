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
    int goodNodes(TreeNode* root) {
        return dfs(root, root->val);
    }

    int dfs(TreeNode* root, int max_val){
        if(root == nullptr)     return 0;

        if(root->val > max_val){
            max_val = root->val;
            return 1 + dfs(root->left, max_val) + dfs(root->right, max_val);
        }

        else if(root->val == max_val) return 1 + dfs(root->left, max_val) + dfs(root->right, max_val);

        return dfs(root->left, max_val) + dfs(root->right, max_val);
    }
};


/*
    walk down the tree (dfs) until a greater node is found, that greater node is a good node. Keep walking down until you find      
    another node then the previous greater node or null. Count everytime you get a good node.
*/
