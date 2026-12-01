class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 1;
        unordered_set<int> num;
        if(nums.size() == 0)
            return 0;

        for(int i=0; i<nums.size(); i++){
            num.insert(nums[i]);
        }

        for(int i=0; i<nums.size(); i++){
            if(!num.count(nums[i]-1)){
                int cur = nums[i];
                int count = 0;
                while(num.count(cur)){
                    count ++;
                    cur++;
                }
                if(count > longest)
                    longest = count;
            }
        }
        return longest;
    }
};
