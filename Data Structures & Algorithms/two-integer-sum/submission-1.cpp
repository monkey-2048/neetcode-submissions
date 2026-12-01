class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int, int> s;
        vector<int> result(2,0);

        for(int i=0; i<nums.size(); i++){
            s[nums[i]] = i;
        }

        for(int i=0; i<nums.size(); i++){
            int current = nums[i];
            if(s.count(target - current) && s[target - current] != i){
                return result = {i, s[target-current]};
            }
        }
    }
};
