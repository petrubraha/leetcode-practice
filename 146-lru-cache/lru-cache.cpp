class LRUCache {
    unordered_map<int, int> kv;
    unordered_map<int, list<int>::iterator> kt;
    list<int> ts;
    int capacity;

public:
    LRUCache(int capacity): capacity(capacity) {
        kv.reserve(capacity);
        kt.reserve(capacity);
    }
    
    int get(int key) {
        auto it = kt.find(key);
        if (it == kt.end()) {
            return -1;
        }
        ts.erase(it->second);
        ts.push_front(key);
        it->second = ts.begin();
        return kv[key];
    }
    
    void put(int key, int value) {
        // exists, reorder.
        auto it = kt.find(key);
        if (it != kt.end()) {
            ts.erase(it->second);
            ts.push_front(key);
            it->second = ts.begin();
            kv[key] = value;
            return;
        }
        // remove if capacity overflow.
        if (kt.size() >= capacity) {
            auto tsEnd = prev(ts.end());
            kv.erase(*tsEnd);
            kt.erase(*tsEnd);
            ts.erase(tsEnd);
        }
        // add.
        ts.push_front(key);
        kv[key] = value;
        kt[key] = ts.begin();
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */