/*
 * @lc app=leetcode.cn id=1504 lang=cpp
 *
 * [1504] 统计全 1 子矩形
 */

// @lc code=start
class Solution {
public:
    int dp[152][152] = {0}; // dp[i][j] 表示以 (i, j) 为右下角的全 1 子矩形的个数
    // dp[i][j] = dp[i - 1][j] + dp[i][j - 1] - dp[i - 1][j - 1] + 1
    // 如果 mat[i][j] == 1，则 dp[i][j] = dp[i - 1][j] + dp[i][j - 1] - dp[i - 1][j - 1] + 1
    // 否则 dp[i][j] = 0
    // 初始化 dp[0][0] = mat[0][0]
    // 最终结果为 sum(dp[i][j]) for all i, j
    int numSubmat(vector<vector<int>>& mat) {
        int m = mat.size();
        if (m == 0) return 0;
        int n = mat[0].size();
        if (n == 0) return 0;

        int totalCount = 0; // 全 1 子矩形的总数
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(mat[i][j] == 1) {
                    if(i > 0 && j > 0) {
                        if(mat[i - 1][j] == 0 && mat[i][j - 1] == 0) {
                            dp[i][j] = 1; // 上方和左方都是 0，说明只能形成一个全 1 子矩形
                        } else if (mat[i - 1][j] == 0 && mat[i][j - 1] != 0) {
                            dp[i][j] = dp[i][j - 1] + 1; // 上方是 0，左方不是 0，说明只能在左方的基础上增加一个全 1 子矩形
                        } else if (mat[i - 1][j] != 0 && mat[i][j - 1] == 0) {
                            dp[i][j] = dp[i - 1][j] + 1; // 上方不是 0，左方是 0，说明只能在上方的基础上增加一个全 1 子矩形
                        } else if (mat[i - 1][j] != 0 && mat[i][j - 1] != 0) {
                            dp[i][j] = dp[i - 1][j] + dp[i][j - 1] - dp[i - 1][j - 1] + 1; // 上方、左方和左上方的全 1 子矩形个数
                        }
                    } else if(i == 0 && j != 0) {
                        dp[i][j] = dp[i][j - 1] + 1; // 第一行的全 1 子矩形个数
                    } else if(i != 0 && j == 0) {
                        dp[i][j] = dp[i - 1][j] + 1; // 第一列的全 1 子矩形个数
                    } else {
                        dp[i][j] = 1; // 第一行第一列的全 1 子矩形个数
                    }
                    totalCount += dp[i][j]; // 累加当前 (i, j) 位置的全 1 子矩形个数
                } else {
                    dp[i][j] = 0;
                }
                std::cout << "dp[" << i << "][" << j << "] = " << dp[i][j] << std::endl; // 输出当前 dp[i][j] 的值
            }
        }
        return totalCount; // 返回全 1 子矩形的总数
    }
};
// @lc code=end

