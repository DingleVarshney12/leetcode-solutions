class Solution {
public:
    int bitwiseComplement(int n) {
        if (n == 0)
            return 1;

        int bitLength = log2(n) + 1;

        unsigned int mask = (1U << bitLength) - 1;

        return n ^ mask;
    }
};