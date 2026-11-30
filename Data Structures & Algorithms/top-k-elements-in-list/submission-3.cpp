
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> elementFrequency;

        for (int i = 0; i < nums.size(); i++) {
            elementFrequency[nums[i]]++;
        }

        vector<pair<int, int>> sortedElements;

        for (auto entry : elementFrequency) {
            sortedElements.push_back({entry.first, entry.second});
        }

        sort(sortedElements.begin(), sortedElements.end(),
            [](auto a, auto b) {
                return a.second > b.second;
            });

        vector<int> result;

        for (int i = 0; i < k; i++) {
            result.push_back(sortedElements[i].first);
        }

        return result;
    }
};