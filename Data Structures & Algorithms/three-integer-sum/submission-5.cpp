class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::vector<std::vector<int>> output; 
        std::sort(nums.begin(), nums.end());
        for(size_t i{}; i < nums.size(); i++){
            if(nums[i] > 0){
                // impossible to sum up to zero
                break;
            }

            if(i > 0 && nums[i-1] == nums[i]){
                // skip the duplicates
                continue;
            }

            size_t l = i+1;
            size_t r = nums.size()-1;
            while(l < r){
                int threeSum = nums[i] + nums[l] + nums[r];
                if(threeSum > 0){
                    r--;
                }else if(threeSum < 0){
                    l++;
                }else{
                    output.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    while(l < r && nums[l] == nums[l-1]){
                        l++;
                    }
                }
            }
        }
        return output;
    }
};
