class MedianFinder {
    double medium;
    int count;
    std::priority_queue<int> max_heap;  // bottom half
    std::priority_queue<int, std::vector<int>, std::greater<int>> min_heap; // top half
public:
    MedianFinder() : medium(double{}), count(int{}) {
    }
    
    void addNum(int num) {
        if(count == 0){
            max_heap.push(num);
        }else{
            if(max_heap.size() > min_heap.size()){
                if(num >= max_heap.top()){
                    min_heap.push(num);
                }else{
                    int temp = max_heap.top();
                    max_heap.pop();
                    max_heap.push(num);
                    min_heap.push(temp);
                }
            }else{
                if(num <= min_heap.top()){
                    max_heap.push(num);
                }else{
                    int temp = min_heap.top();
                    min_heap.pop();
                    min_heap.push(num);
                    max_heap.push(temp);
                }
            }
        }
        

        count++;
    }
    
    double findMedian() {
        if(count % 2 == 0){
            medium = (static_cast<double>(min_heap.top()) + static_cast<double>(max_heap.top())) / 2;
        }else{
            medium = static_cast<double>(max_heap.top());
        }

        return medium;
    }
};
