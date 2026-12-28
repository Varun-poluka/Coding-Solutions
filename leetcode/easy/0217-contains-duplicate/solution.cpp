class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size() - 1; i++){
            if(nums[i] == nums[i + 1]){
                return true;
            }
        }
        return false;

        /* ALTERNATE SOLUTION USING UNORDERED_SET
        std :: unorder_set<int> hashset;
        int size = 0;
        for(int i = 0; i < nums.size(); i++){
            size++;
            hashset.insert(nums[i]);
            if(hashset.size() != size){
                return true;
            }
        }
        return false;
        */

    }
};