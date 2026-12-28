class KthLargest {
    std::priority_queue<int, std::vector<int>, std::greater<int>> min_heap{};
    int target_rank;
    void trim_min_heap(){
        while(min_heap.size() > target_rank){
            min_heap.pop();
        }
    }
public:
    KthLargest(int k, vector<int>& nums): target_rank(k){
        for(const auto& num : nums){
            add(num);
        }
    }
    
    int add(int val) {
        min_heap.push(val);
        trim_min_heap();
        return min_heap.top();
    }
    
};
