class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, int> m;
        for (const string& str : strs) {
            string f(26, 0);
            for (char c : str) {
                f[c - 'a']++;
            }
            auto [it, inserted] = m.try_emplace(f, result.size());
            if (inserted) {
                result.push_back({str});
            } else {
                result[it->second].push_back(str);
            }
        }
        return result;
    }
};