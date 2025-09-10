/*
 * @lc app=leetcode.cn id=5 lang=cpp
 *
 * [5] 最长回文子串
 */

// @lc code=start
class Solution {
public:

    // dp[i][j] 表示 s[i..j] 是否是回文串
    bool dp[1000][1000] = {false};
    string longestPalindrome(string s) {
        int maxLength = 0; // 最长回文子串的长度
        int start = 0; // 最长回文子串的起始位置
        for(int length = 1; length <= s.size(); length++) {
            for(int i = 0; i + length - 1 < s.size(); i++) {
                int j = i + length - 1; // j 是 i + length - 1
                if (length == 1) {
                    dp[i][j] = true; // 单个字符是回文串
                } else if (length == 2) {
                    dp[i][j] = (s[i] == s[j]); // 两个字符相同则是回文串
                } else {
                    dp[i][j] = (s[i] == s[j]) && dp[i + 1][j - 1]; // 首尾相同且中间部分是回文串
                }
                if(dp[i][j]) {
                    int currentLength = j - i + 1; // 当前回文子串的长度
                    if (currentLength > maxLength) {
                        maxLength = currentLength; // 更新最长回文子串的长度
                        start = i; // 更新最长回文子串的起始位置
                    }
                }
            }
        }
        // std::cout << "maxLength = " << maxLength << ", start = " << start << std::endl; // 输出最长回文子串的长度和起始位置
        return s.substr(start, maxLength); // 返回最长回文子串
    }
};
// @lc code=end

