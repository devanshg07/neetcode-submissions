class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_map<int, int> presentNumbers;

        for(int i = 0; i < nums.size(); i++){
            if(presentNumbers.contains(nums[i])){
                return true;
            }
           presentNumbers[nums[i]] = 1;

        }
        return false;
    }
};