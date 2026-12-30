class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int missing = nums.size();
        for(size_t i{}; i < nums.size(); i++){
            missing ^= i ^ nums[i];
        }

        return missing;
    }
};
