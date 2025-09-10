class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<long> dp(amount + 1, 0);
        dp[0] = 1;
        for (int coin : coins) {
            for (int i = coin; i <= amount; ++i) {
                dp[i] += dp[i - coin];
                if(dp[i] > __INT_MAX__) dp[i] %= __INT_MAX__; // 防止溢出
            }
        }
        return static_cast<int>(dp[amount]);
    }
};
