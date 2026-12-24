class LRUCache {
    int cap_;
    std::list<int> recency;  // double linked list. front = most recent, back = LRU (keys only)
    std::unordered_map<int, std::pair<int, std::list<int>::iterator>> cache; // key -> {value, position}
public:
    LRUCache(int capacity) : cap_(capacity) {}

    void update_recency(int key) {  // move existing key to front, inplace relink
        recency.splice(recency.begin(), recency, cache[key].second);
    }
    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;
        update_recency(key);
        return cache[key].first;
    }
    void put(int key, int value) {
        // when key exists
        if(cache.find(key) != cache.end()){
            cache[key].first=value;
            update_recency(key);
            return;
        }
        // if cache limit has been reached
        if(cache.size() == cap_){
            int k = recency.back();
            cache.erase(k); 
            recency.pop_back();
        }
        recency.push_front(key);
        cache[key] = {value, recency.begin()};
    }
};