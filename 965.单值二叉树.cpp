/*
 * @lc app=leetcode.cn id=965 lang=cpp
 *
 * [965] 单值二叉树
 */

// @lc code=start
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
    bool isUnivalTree(TreeNode* root) {
        int val = root->val;

        // 先序遍历
        enum Color { WHITE, GRAY };
        std::stack<std::pair<TreeNode *, Color>>  q;
        q.push({root, WHITE});

        while (!q.empty()) {
            auto [node, color] = q.top();
            q.pop();
            // std::cout << "node: " << (node ? std::to_string(node->val) : "null") << ", color: " << color << std::endl;
            if (!node) continue;
            if (color == WHITE) {
                // 右，左，根
                q.push({node->right, WHITE});
                q.push({node->left, WHITE});
                q.push({node, GRAY});
            } else {
                // 访问根节点
                if (node->val != val) {
                    return false;
                }
            } 
        }

        return true;
    }
};
// @lc code=end

