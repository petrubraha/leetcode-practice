class TimeMap {
    unordered_map<string, vector<string>> kv;
    unordered_map<string, vector<int>> kt;
public:
    TimeMap() {
        kv.reserve(16);
        kt.reserve(16);
    }
    
    void set(string key, string value, int timestamp) {
        kv[key].push_back(value);
        kt[key].push_back(timestamp);
    }
    
    string get(string key, int timestamp) {
        auto it = kt.find(key);
        if (it == kt.end()) {
            return "";
        }
        vector<int>& timestamps = it->second;
        int n = timestamps.size(), l = 0, r = n - 1, result = -1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (timestamps[m] == timestamp) {
                result = m;
                break;
            }
            if (timestamps[m] < timestamp) {
                result = m;
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        if (result == -1) {
            return "";
        }
        return kv[key][result];
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */