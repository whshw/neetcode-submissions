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
        if (root == nullptr) {
            return true;
        }

        return checkHeight(root) != -1;
        
    }

private:
    int checkHeight(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int left = checkHeight(root->left);
        if (left == -1) {
            return -1;
        }
        int right = checkHeight(root->right);
        if (right == -1) {
            return -1;
        }

        if (std::abs(left - right) > 1) {
            return -1;
        }

        return 1 + std::max(left, right);
    }
};
