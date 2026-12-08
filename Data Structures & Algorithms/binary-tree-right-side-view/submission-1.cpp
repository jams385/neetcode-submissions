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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> result;
        if(root == nullptr) return result;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            stack<int> level;

            for(int i = q.size(); i > 0; i--){
                TreeNode* front = q.front();
                q.pop();
                
                if(front->left)     q.push(front->left);
                if(front->right)    q.push(front->right);

                level.push(front->val);
            }

            int top = level.top();
            level.pop();

            result.push_back(top);
        }

        return result;
    }
};
