class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> pre(nums.size(), 0);
        vector<int> suf(nums.size(), 0);
        int pre_res = 1;
        int suf_res = 1;
        pre[0] = 1;
        suf[nums.size()-1] = 1;
        for(int i=1; i<nums.size(); i++){
            pre[i] = pre_res * nums[i-1];
            pre_res = pre[i];
        } 
        for(int i=nums.size()-2; i>=0; i--){
            suf[i] = suf_res * nums[i+1];
            suf_res = suf[i];
        }
        for(int i=0; i<nums.size(); i++){
            pre[i] = pre[i] * suf[i];
        }
        return pre;
    }
};
