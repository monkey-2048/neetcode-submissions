class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        for(int i = 0; i < nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }
            int l = i + 1;
            int r = nums.size() - 1;
            int target = -nums[i];
            while(l<r){
                int diff = target - nums[l];
                if(diff == nums[r]){
                    res.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while(nums[l] == nums[l-1] && l < r){
                        l++;
                    }
                    while(nums[r] == nums[r+1] && l < r){
                        r--;
                    }
                }
                else if(diff < nums[r]){
                    r--;
                }
                else if(diff > nums[r]){
                    l++;
                }
            }
        }
        return res;
    }
};
