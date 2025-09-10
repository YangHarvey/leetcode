/*
 * @lc app=leetcode.cn id=145 lang=cpp
 *
 * [145] 二叉树的后序遍历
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
    vector<int> postorderTraversal(TreeNode* root) {
        // 颜色标记法
        enum Color {WHITE, GRAY};

        vector<int> res;
        stack<pair<TreeNode*, Color>> s;

        s.push(make_pair(root, WHITE));

        while(!s.empty()) {
            auto [cur, color] = s.top();
            s.pop();

            if(cur == nullptr) continue;

            if(color == WHITE) {
                // 入栈顺序：自己（灰），右，左
                s.push(make_pair(cur, GRAY));
                s.push(make_pair(cur->right, WHITE));
                s.push(make_pair(cur->left, WHITE));
            } else {
                res.push_back(cur->val);
            }
        }
        return res;

    }
};
// @lc code=end

