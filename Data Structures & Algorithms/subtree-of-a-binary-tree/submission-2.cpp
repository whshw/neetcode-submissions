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

#include <vector>
#include <climits>

class Solution {
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!subRoot) {
            return true;
        }

        if (!root) {
            return false;
        }

        // 1. 序列化两棵树
        std::vector<long long> text;
        std::vector<long long> pattern;

        serialize(root, text);
        serialize(subRoot, pattern);

        // 2. 使用 KMP 进行匹配
        return kmp(text, pattern);
    }

private:
    // 前序遍历序列化
    void serialize(TreeNode* root, std::vector<long long>& result) {
        if (!root) {
            result.push_back(LLONG_MAX);
            return;
        }

        result.push_back(root->val);

        serialize(root->left, result);
        serialize(root->right, result);
    }

    // 构建最长相等真前后缀表
    std::vector<int> buildLPS(const std::vector<long long>& pattern) {
        int m = pattern.size();
        std::vector<int> lps(m, 0);

        int j = 0;

        for (int i = 1; i < m; ++i) {
            while (j > 0 && pattern[i] != pattern[j]) {
                j = lps[j - 1];
            }

            if (pattern[i] == pattern[j]) {
                ++j;
            }

            lps[i] = j;
        }

        return lps;
    }

    // KMP 匹配
    bool kmp(const std::vector<long long>& text,
             const std::vector<long long>& pattern) {
        if (pattern.empty()) {
            return true;
        }

        int n = text.size();
        int m = pattern.size();

        std::vector<int> lps = buildLPS(pattern);

        int j = 0;

        for (int i = 0; i < n; ++i) {
            while (j > 0 && text[i] != pattern[j]) {
                j = lps[j - 1];
            }

            if (text[i] == pattern[j]) {
                ++j;
            }

            if (j == m) {
                return true;
            }
        }

        return false;
    }
};