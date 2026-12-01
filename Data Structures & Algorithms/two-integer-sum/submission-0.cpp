class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> find;
        for(int i=0; i<nums.size(); i++){
            int need = target - nums[i];
            if(find.count(need))
                return {find[need], i};
            find[nums[i]] = i;
        }      
    }
};
