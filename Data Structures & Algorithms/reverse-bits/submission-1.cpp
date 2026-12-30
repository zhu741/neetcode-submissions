class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t output{};
        for(int i{}; i < 32; i++){
            if((n & (uint32_t{1}<<i)) != 0){
                output = output | (uint32_t{1} << (31-i));
            }
        }

        return output;
    }
};
