class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::vector<int> output;
        // build the hash table
        std::unordered_map<int, int> freq_count{};    // {number: count}
        for(const auto & num : nums){
            freq_count[num]++;
        }
        // greater comparator for min_heap, greater number is getting pushed down
        struct minHeapComp{
            bool operator()(const std::pair<int,int>& p1, const std::pair<int,int>& p2) const { return p1.second > p2.second; }
        };
        // build heap, top k most frequent --> min heap (pop less frequent)
        std::priority_queue<std::pair<int,int>, std::vector<std::pair<int,int>>, minHeapComp> min_heap;
        for(const auto & [key, value] : freq_count){
            min_heap.push({key, value});
            if(min_heap.size() > k){
                min_heap.pop();
            }
        }

        while(!min_heap.empty()){
            int val = min_heap.top().first;
            output.push_back(val);
            min_heap.pop();
        }
        
        return output;
    }
};
