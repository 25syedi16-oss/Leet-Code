class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int, int> firstSeen;
        firstSeen[0] = -1;

        int balance = 0, maxLen = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            balance += (nums[i] == 1) ? 1 : -1;
            if (firstSeen.count(balance)) {
                maxLen = max(maxLen, i - firstSeen[balance]);
            } else {
                firstSeen[balance] = i;
            }
        }
        return maxLen;
    }
};