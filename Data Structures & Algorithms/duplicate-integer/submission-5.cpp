class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_map<int, int> presentNumbers;

        for(int i = 0; i < nums.size(); i++){
            if(presentNumbers.find(nums[i]) != presentNumbers.end()){
                return true;
            }
           presentNumbers[nums[i]] = 1;

        }
        return false;
    }
};