class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_set<int> presentNumbers;

        for(int i = 0; i < nums.size(); i++){
            if(presentNumbers.contains(nums[i])){
                return true;
            }
            presentNumbers.insert(nums[i]);

        }
        return false;
    }
};