class Solution {
public:
    int missingNumber(vector<int>& nums) {
        vector<int> bucket(nums.size()+1);
        int missing = -1;
        for(const auto& num:nums){
            bucket[num]++;
        }

        for(int i{}; i <= nums.size(); i++){
            if(bucket[i] == 0){
                missing = i;
            }
        }

        return missing;
    }
};
