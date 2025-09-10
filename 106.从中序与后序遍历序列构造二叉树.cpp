/*
 * @lc app=leetcode.cn id=106 lang=cpp
 *
 * [106] 从中序与后序遍历序列构造二叉树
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
    TreeNode *buildTreeNA(vector<int>& inorder, vector<int>& postorder, int inStart = 0, int inEnd = -1, int postStart = 0, int postEnd = -1) {
        // std::cout << "inStart: " << inStart << ", inEnd: " << inEnd << ", postStart: " << postStart << ", postEnd: " << postEnd << std::endl;
        if(inStart > inEnd || postStart > postEnd) return nullptr;

        int rootVal = postorder[postEnd];
        TreeNode *root = new TreeNode(rootVal);
        // find the index of root in inorder
        int rootIndex = find(inorder.begin() + inStart, inorder.begin() + inEnd + 1, rootVal) - inorder.begin();
        int leftSize = rootIndex - inStart;
        root->left = buildTreeNA(inorder, postorder, inStart, rootIndex - 1, postStart, postStart + leftSize - 1);
        root->right = buildTreeNA(inorder, postorder, rootIndex + 1, inEnd, postStart + leftSize, postEnd - 1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        return buildTreeNA(inorder, postorder, 0, inorder.size() - 1, 0, postorder.size() - 1);
    }
};
// @lc code=end

