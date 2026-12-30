class Solution {
public:
    int singleNumber(vector<int>& nums) {
       // x ^ y ^ y = x, double xor could cancel things out
       // if we xor everything in the array -> what's left will be the number that only appeared once
       int out;
       for(size_t i{}; i < nums.size(); i++){
            if(i == size_t{}){
                out = nums[i];
            }else{
                out ^= nums[i];
            }
       }

       return out;
    }
};
