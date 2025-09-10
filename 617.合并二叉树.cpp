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


    // 根据节点值数组和访问标记数组构建树
    TreeNode* buildTree(const std::vector<int>& values, const std::vector<bool>& visited, int index) {
        if(index >= values.size() || !visited[index]) {
            return nullptr;
        }
        TreeNode* node = new TreeNode(values[index]);
        node->left = buildTree(values, visited, 2 * index + 1);
        node->right = buildTree(values, visited, 2 * index + 2);
        return node;
    }

    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        if (!root1 && !root2) return nullptr;
        if (!root1) return root2;
        if (!root2) return root1;
        TreeNode* merged = new TreeNode(root1->val + root2->val);
        merged->left = mergeTrees(root1->left, root2->left);
        merged->right = mergeTrees(root1->right, root2->right);
        return merged;
    }
};