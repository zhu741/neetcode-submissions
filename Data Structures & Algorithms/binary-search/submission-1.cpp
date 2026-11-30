class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = nums.size()-1;
        int output = -1;
        while(left <= right){
            int middle = right + (left - right)/2;
            if(nums[middle] == target){
                output = middle;
                break;
            }else if(nums[middle] < target){
                left = middle + 1;
            }else{
                right = middle - 1;
            }
        }

        return output;
    }
};
