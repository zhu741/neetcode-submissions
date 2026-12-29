class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::vector<int> output;
        output.reserve(2);
        std::unordered_map<int, int> hash_map{};    // {number : index}
        for(size_t i{}; i < nums.size(); i++){
            int val = nums[i];
            int diff = target - val;
            if(hash_map.find(diff) != hash_map.end()){
                output.push_back(hash_map[diff]);
                output.push_back(i);
            }else{
                hash_map[nums[i]] = i;
            }
        }

        return output;
    }
};
