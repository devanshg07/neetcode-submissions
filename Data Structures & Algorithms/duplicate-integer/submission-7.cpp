class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_set<int> presentNumbers;

        for(int num: nums){
            if(presentNumbers.contains(num)){
                return true;
            }
            presentNumbers.insert(num);

        }
        return false;
    }
};