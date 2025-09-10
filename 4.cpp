class Solution {
public:
    int countBinaryPalindromes(long long n) {
        int count = 0;
        for (int length = 1; length <= 63; ++length) {
            int halfLength = (length + 1) / 2;
            long long start = 1LL << (halfLength - 1);
            long long end = 1LL << halfLength;
            for (long long half = start; half < end; ++half) {
                long long palindrome = half;
                // Mirror bits to form the palindrome
                for (int i = halfLength - 1 - (length % 2 == 0 ? 0 : 1); i >= 0; --i) {
                    palindrome = (palindrome << 1) | ((half >> i) & 1);
                }
                std::cout << std::bitset<8>(palindrome) << " ";
                if (palindrome <= n) {
                    count++;
                } else {
                    break;
                }
            }
        }
        return count;      
    }
};