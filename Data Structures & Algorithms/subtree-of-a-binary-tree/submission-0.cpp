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
        if (root == nullptr && subRoot == nullptr) {
            return true;
        }

        if (root == nullptr || subRoot == nullptr) {
            return false;
        }

        if (!isSameTree(root, subRoot)) {
            return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
        }
        return true;
    }

private:
    bool isSameTree(TreeNode* root_1, TreeNode* root_2) {
        if (root_1 == nullptr && root_2 == nullptr) {
            return true;
        }

        if (root_1 == nullptr || root_2 == nullptr ||
            root_1->val != root_2->val) {
            return false;
        }

        return isSameTree(root_1->left, root_2->left) && isSameTree(root_1->right, root_2->right);
    }
};
