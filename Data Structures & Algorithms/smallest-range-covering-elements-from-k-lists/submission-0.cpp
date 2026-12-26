class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        vector<pair<int, int>> items;
        for (int i = 0; i < (int)nums.size(); i++) {
            for (int val : nums[i]) {
                items.push_back({val, i});
            }
        }
        sort(items.begin(), items.end());

        int k = nums.size();
        vector<int> counts(k, 0);
        int covered = 0, left = 0;
        int bestL = items.front().first;
        int bestR = items.back().first;

        for (const auto& [val, group] : items) {
            if (counts[group] == 0) {
                covered++;
            }
            counts[group]++;

            while (covered == k) {
                auto [low, oldGroup] = items[left];
                if (val - low < bestR - bestL ||
                    (val - low == bestR - bestL && low < bestL)) {
                    bestL = low;
                    bestR = val;
                }
                counts[oldGroup]--;
                if (counts[oldGroup] == 0) {
                    covered--;
                }
                left++;
            }
        }

        return {bestL, bestR};
    }
};
