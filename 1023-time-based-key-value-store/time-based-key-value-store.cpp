class TimeMap {
    unordered_map<string, pair<vector<int>, vector<string>>> hash;
public:
    TimeMap() {
        hash.reserve(16);
    }
    
    void set(string key, string value, int timestamp) {
        auto& [times, values] = hash[key];
        times.push_back(timestamp);
        values.push_back(move(value));
    }
    
    string get(string key, int timestamp) {
        auto it = hash.find(key);
        if (it == hash.end()) {
            return "";
        }
        const auto& [times, values] = it->second;
        int n = times.size(), l = 0, r = n - 1, result = -1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (times[m] == timestamp) {
                result = m;
                break;
            }
            if (times[m] < timestamp) {
                result = m;
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        if (result == -1) {
            return "";
        }
        return values[result];
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */