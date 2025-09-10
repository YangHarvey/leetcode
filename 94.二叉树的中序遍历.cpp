/*
 * @lc app=leetcode.cn id=94 lang=cpp
 *
 * [94] 二叉树的中序遍历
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
    vector<int> inorderTraversal(TreeNode* root) {
        // // 
        // vector<int> res;
        // stack<TreeNode*> s;
        // TreeNode* cur = root;

        // while (cur || !s.empty()) {
        //     // 先遍历左子树
        //     while (cur) {
        //         s.push(cur);
        //         cur = cur->left;
        //     }
        //     // 访问当前节点
        //     cur = s.top();
        //     s.pop();
        //     res.push_back(cur->val);
        //     // 遍历右子树
        //     cur = cur->right;
        // }
        
        // return res;

        enum Color { WHITE, GRAY };

        vector<int> res;
        stack<pair<TreeNode*, Color>> s;

        s.push(make_pair(root, WHITE));
        while (!s.empty()) {
            auto [cur, color] = s.top();
            s.pop();

            if (cur == nullptr) continue;

            if (color == WHITE) {
                // 注意入栈顺序：右 -> 自己(灰) -> 左
                s.push(make_pair(cur->right, WHITE));
                s.push(make_pair(cur, GRAY));
                s.push(make_pair(cur->left, WHITE));
            } else {
                res.push_back(cur->val);
            }
        }

        return res;
    }
};
// @lc code=end

