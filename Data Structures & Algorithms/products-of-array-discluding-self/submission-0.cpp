class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(), 1); //[1,1,1,1]
        vector<int> suffix(nums.size(), 1); //[1,1,1,1]
        prefix[0] = nums[0]; //[1,1,1,1]
        suffix[nums.size() - 1] = nums[nums.size() - 1]; //[1,1,1,6]
        for(int i=1; i<nums.size(); i++){
            prefix[i] = prefix[i-1] * nums[i]; //[1,2,8,48]
        }
        for(int i=nums.size()-2; i>=0; i--){
            suffix[i] = suffix[i+1] * nums[i];
        } //[48,48,24,6]
        vector<int> result(nums.size());
        result[0] = suffix[1];
        result[nums.size() - 1] = prefix[nums.size() - 2]; //[48,?,?,8]
        for(int i=1; i<nums.size()-1; i++){
            result[i] = suffix[i+1] * prefix[i-1];
        } //[48,24,12,8]
        return result;
    }
};
