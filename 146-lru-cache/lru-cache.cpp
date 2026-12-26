class LRUCache {
    unordered_map<int, pair<int, list<int>::iterator>> hash;
    list<int> order;
    int capacity;
public:
    LRUCache(int capacity): capacity(capacity) {
        hash.reserve(capacity);
    }
    
    int get(int key) {
        auto it = hash.find(key);
        if (it == hash.end()) {
            return -1;
        }
        int value = it->second.first;
        auto listIt = it->second.second;
        order.erase(listIt);
        order.push_front(key);
        it->second.second = order.begin();
        return value;
    }
    
    void put(int key, int value) {
        auto it = hash.find(key);
        if (it != hash.end()) {
            auto listIt = it->second.second;
            order.erase(listIt);
            order.push_front(key);
            it->second.first = value;
            it->second.second = order.begin();
            return;
        }
        if (hash.size() >= capacity) {
            auto listIt = prev(order.end());
            int listKey = *listIt;
            order.erase(listIt);
            hash.erase(hash.find(listKey));
        }
        order.push_front(key);
        hash[key] = {value, order.begin()}; 
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */