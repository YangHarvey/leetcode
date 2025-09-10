/*
 * @lc app=leetcode.cn id=655 lang=cpp
 *
 * [655] 输出二叉树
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
    vector<vector<string>> printTree(TreeNode* root) {
        // 先计算最深的height
        int height = 0;         // 记根结点的height = 0
        TreeNode* node = root;
        std::queue<std::pair<TreeNode*, int>> q;
        q.push({node, 0});
        while (!q.empty()) {
            auto [current, level] = q.front();
            q.pop();
            if (current) {
                height = std::max(height, level);
                q.push({current->left, level + 1});
                q.push({current->right, level + 1});
            }
        }
        std::cout << "Height of the tree: " << height << std::endl;

        // 计算行数和列数
        int rows = height + 1; // 行数为高度 + 1
        int cols = (1 << height + 1) - 1; // 2^(height + 1) - 1

        std::cout << "Rows: " << rows << ", Columns: " << cols << std::endl;

        // 广度优先遍历
        vector<vector<string>> result(rows, vector<string>(cols, ""));
        // treenode-> x, y
        std::queue<std::pair<TreeNode*, std::pair<int, int>>> bfs;
        // 0, 2^height - 1
        bfs.push({root, {0, ((1 << height) - 1)}}); // 从根节点开始，初始列为中间位置

        while(!bfs.empty()) {
            auto [current, pos] = bfs.front();
            bfs.pop();
            int row = pos.first;
            int col = pos.second;

            result[row][col] = std::to_string(current->val);
            
            // 左子树位置
            if (current->left) {
                bfs.push({current->left, {row + 1, col - (1 << (height - row - 1))}});
            }
            // 右子树位置
            if (current->right) {
                bfs.push({current->right, {row + 1, col + (1 << (height - row - 1))}});
            }
        }
        return result;
    }
};
// @lc code=end

