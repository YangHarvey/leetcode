/*
 * @lc app=leetcode.cn id=105 lang=cpp
 *
 * [105] 从前序与中序遍历序列构造二叉树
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
    TreeNode* buildTreeNA(vector<int>& preorder, vector<int>& inorder, int preStart = 0, int preEnd = -1, int inStart = 0, int inEnd = -1) {
        if (preStart > preEnd || inStart > inEnd) return nullptr;

        if (preEnd == -1) preEnd = preorder.size() - 1;
        if (inEnd == -1) inEnd = inorder.size() - 1;

        int rootVal = preorder[preStart];
        TreeNode* root = new TreeNode(rootVal);

        // Find the index of the root in inorder
        int rootIndex = find(inorder.begin() + inStart, inorder.begin() + inEnd + 1, rootVal) - inorder.begin();

        // Calculate the size of the left subtree
        int leftSize = rootIndex - inStart;

        // Build left and right subtrees
        root->left = buildTreeNA(preorder, inorder, preStart + 1, preStart + leftSize, inStart, rootIndex - 1);
        root->right = buildTreeNA(preorder, inorder, preStart + leftSize + 1, preEnd, rootIndex + 1, inEnd);

        return root;
    }

    // Overloaded function to simplify the initial call

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty() || inorder.empty()) return nullptr;
        
        return buildTreeNA(preorder, inorder, 0, preorder.size() - 1, 0, inorder.size() - 1);
    }
};
// @lc code=end

