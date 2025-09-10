/*
 * @lc app=leetcode.cn id=337 lang=cpp
 *
 * [337] 打家劫舍 III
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
    // 使用unordered_map来存储每个节点的dp值，避免idx越界问题
    std::unordered_map<TreeNode*, std::array<int, 2>> dp;

    int rob(TreeNode* root) {
        if(!root) return 0;
        enum Color { WHITE, GRAY };
        // 后序遍历
        std::stack<std::pair<TreeNode*, Color>> s;
        s.push({root, WHITE});
        while(!s.empty()) {
            auto [node, color] = s.top();
            s.pop();
            if(!node) continue;
            if(color == WHITE) {
                s.push({node, GRAY});
                s.push({node->right, WHITE});
                s.push({node->left, WHITE});
            } else {
                // 不抢当前节点，就可以抢左右子节点
                int left0 = node->left ? std::max(dp[node->left][0], dp[node->left][1]) : 0;
                int right0 = node->right ? std::max(dp[node->right][0], dp[node->right][1]) : 0;
                dp[node][0] = left0 + right0;
                // 抢当前节点，就不能抢左右子节点
                int left1 = node->left ? dp[node->left][0] : 0;
                int right1 = node->right ? dp[node->right][0] : 0;
                dp[node][1] = node->val + left1 + right1;
            }
        }
                
        return std::max(dp[root][0], dp[root][1]);
    }
};
// @lc code=end

