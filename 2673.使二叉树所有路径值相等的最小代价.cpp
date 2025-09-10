/*
 * @lc app=leetcode.cn id=2673 lang=cpp
 *
 * [2673] 使二叉树所有路径值相等的最小代价
 */

// @lc code=start
class Solution {
public:
    int minIncrements(int n, vector<int>& cost) {
        if (n == 1) return 0; // 只有一个节点时，不需要任何代价
        // PathSum定义：pathSum[i]表示从节点i到叶子节点的路径总和(不包括i节点)
        vector<int> pathSum(n + 1, 0);
        // 从叶子节点开始向上计算
        int totalCost = 0;
        for (int i = n - 1; i >= 0; --i) {
            if(i == 0) {
                // 根节点
                pathSum[i] = cost[i] + pathSum[i * 2 + 1];
            }
            if(i % 2 == 0) {
                // 右子节点
                continue;
            }
            int left = i;
            int right = i + 1;
            int leftChild = left * 2 + 1;
            int rightChild = right * 2 + 1;
            if(leftChild >= n || rightChild >= n) {
                int deltaCost = abs(cost[left] - cost[right]);
                int maxCost = max(cost[left], cost[right]);
                totalCost += deltaCost;
                pathSum[left] = maxCost;
                pathSum[right] = maxCost;
            } else {
                int deltaCost = abs((cost[left] + pathSum[leftChild]) - (cost[right] + pathSum[rightChild]));
                int maxCost = max(cost[left] + pathSum[leftChild], cost[right] + pathSum[rightChild]);
                totalCost += deltaCost;
                pathSum[left] = maxCost;
                pathSum[right] = maxCost;
            }
        }
        return totalCost;
    }
};
// @lc code=end

