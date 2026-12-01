class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;
        for (int num : nums) {
            counts[num]++;
        }

        vector<vector<int>> buckets(nums.size() + 1);
        for (auto& [num, freq] : counts) {
            buckets[freq].push_back(num);
        }

        vector<int> res;
        for (int freq = (int)buckets.size() - 1; freq > 0 && (int)res.size() < k; freq--) {
            for (int num : buckets[freq]) {
                res.push_back(num);
                if ((int)res.size() == k) return res;
            }
        }
        return res;
    }
};