class Solution {
public:
    int minOperations(string s) {
        // 找到s中>a 的最小字符
        char minChar = 'z' + 1;
        for (char c : s) {
            if (c > 'a' && c < minChar) {
                minChar = c;
            }
        }
        if(minChar == 'z' + 1) return 0; // s为空字符串
        if(minChar == 'a') return 0; // s中所有字符均为'a'
        return 26 - (minChar - 'a'); // 计算操作次数
    }
};