class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for (const string& s : strs) {
            int count[26] = {0};
            for (char ch : s) {
                count[ch - 'a']++;
            }
            string key;
            for (int c : count) {
                key += to_string(c) + '#';
            }
            groups[key].push_back(s);
        }

        vector<vector<string>> res;
        for (auto& entry : groups) {
            res.push_back(move(entry.second));
        }
        return res;
    }
};