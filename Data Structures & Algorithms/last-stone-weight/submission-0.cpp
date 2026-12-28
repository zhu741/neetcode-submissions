class Solution {
    std::priority_queue<int> max_heap{};
public:
    int lastStoneWeight(vector<int>& stones){
        buildMaxHeap(stones);
        while(max_heap.size() > 1){
            int first_heavy = max_heap.top();
            max_heap.pop();
            int second_heavy = max_heap.top();
            max_heap.pop();
            smash(first_heavy, second_heavy);
        }

        if(max_heap.empty()){
            return 0;
        }else{
            return max_heap.top();
        }
    }

    void smash(int stone1, int stone2){
        // smash the stone
        if(stone1 == stone2){
            // destroyed
            return;
        }else{
            max_heap.push(stone1 - stone2);
        }
    }

    void buildMaxHeap(vector<int>& stones) {
        // build heap
        for(auto & stone : stones){
            max_heap.push(stone);
        }
    }
};
