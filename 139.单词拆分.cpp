/*
 * @lc app=leetcode.cn id=139 lang=cpp
 *
 * [139] 单词拆分
 */

// @lc code=start
class Solution {
public:
    bool dp[1000] = {false}; // dp[i] 表示 s[0..i-1] 是否可以被拆分
    unordered_set<string> wordSet; // 存储字典中的单词
    bool wordBreak(string s, vector<string>& wordDict) {
        // 1. 将字典中的单词存入集合
        for(const string& word : wordDict) {
            wordSet.insert(word);
        }

        int n = s.size();
        dp[0] = true; // 空字符串可以被拆分

        // 2. 动态规划
        for(int i = 1; i <= n; i++) {
            for(int j = 0; j < i; j++) {
                if(dp[j] && wordSet.count(s.substr(j, i - j))) {
                    dp[i] = true;
                    break; // 找到一个有效的拆分就可以了
                }
            }
        }
        
        return dp[n]; // 返回整个字符串是否可以被拆分
    }
};
// @lc code=end

