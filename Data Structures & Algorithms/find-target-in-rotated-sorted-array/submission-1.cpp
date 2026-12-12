class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;
        bool is_right = target <= nums[nums.size() - 1];
        while(l <= r){
            int mid = l + (r - l) / 2;
            bool mid_is_right = nums[mid] <= nums[nums.size() - 1];
            if(is_right != mid_is_right){
                if (nums[mid] > target){
                    l = mid + 1;
                }
                else if(nums[mid] < target){
                    r = mid - 1;
                }
                else
                    return mid;
            }

            else{
                if (nums[mid] > target){
                    r = mid - 1;
                }
                else if(nums[mid] < target){
                    l = mid + 1;
                }
                else
                    return mid;
            }
        }

        return -1;
    }
};
