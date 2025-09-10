/*
 * @lc app=leetcode.cn id=95 lang=cpp
 *
 * [95] 不同的二叉搜索树 II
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
    std::unordered_map<int, std::vector<TreeNode*>> memo; // 记忆化存储


    std::vector<TreeNode*> generate(int start, int end) {
        if(start > end) return {nullptr}; // 空树

        if(memo.count(start * 100 + end)) return memo[start * 100 + end]; // 如果已经计算过，直接返回

        std::vector<TreeNode*> all_trees;
        for(int i = start; i <= end; i++) {
            std::vector<TreeNode*> left_trees = generate(start, i - 1); // 生成左子树
            std::vector<TreeNode*> right_trees = generate(i + 1, end); // 生成右子树

            for(auto left : left_trees) {
                for(auto right : right_trees) {
                    TreeNode* root = new TreeNode(i); // 以i为根节点
                    root->left = left; // 左子树
                    root->right = right; // 右子树
                    all_trees.push_back(root); // 添加到结果中
                }
            }
        }
        memo[start * 100 + end] = all_trees; // 存储结果
        return all_trees;
    }
    vector<TreeNode*> generateTrees(int n) {
        if(n == 0) return {};

        return generate(1, n);
    }
};
// @lc code=end

