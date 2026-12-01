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

        for(int x : num){
            if(!num.count(x - 1)){
                int cur = x;
                int count = 0;

                while(num.count(cur)){
                    count++;
                    cur++;
                }

                longest = max(longest, count);
            }
        }
        return longest;
    }
};
