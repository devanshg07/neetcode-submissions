class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> seenValues; //store index of the value, target-val

        for(int i = 0; i < nums.size(); i++){

            int complement = target - nums[i];

            if(seenValues.contains(complement)){
                return {seenValues[complement], i};
            }

            seenValues[nums[i]] = i;
        }
        return {};

    }
};
