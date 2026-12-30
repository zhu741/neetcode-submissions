class Solution {
public:
    int hammingWeight(uint32_t n) {
        // count 1 bits
        int count = 0;
        for(size_t i{}; i < 32; i++){
            count += ((n & (uint32_t{1} << i)) != 0) ? 1 : 0;
        }

        return count;
    }
};
