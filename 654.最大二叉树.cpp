/*
 * @lc app=leetcode.cn id=654 lang=cpp
 *
 * [654] 最大二叉树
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

    // 递归
    TreeNode *constructMaxBinaryTree(const vector<int>& nums, int left, int right) {
        if(left > right) {
            return nullptr;
        }
        // 找到最大值的索引
        int maxIndex = left;
        for(int i = left + 1; i <= right; ++i) {
            if(nums[i] > nums[maxIndex]) {
                maxIndex = i;
            }
        }
        auto node = new TreeNode(nums[maxIndex]);
        node->left = constructMaxBinaryTree(nums, left, maxIndex - 1);
        node->right = constructMaxBinaryTree(nums, maxIndex + 1, right);
        return node;
    }

    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return constructMaxBinaryTree(nums, 0, nums.size() - 1);
    }
};
// @lc code=end

