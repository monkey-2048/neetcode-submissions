class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> find;
        for(int i=0; i<nums.size(); i++){
            find.insert(nums[i]);
        }
        int max_count = 0;
        for(int i=0; i<nums.size(); i++){
            int num = nums[i];
            int count = 0;
            if(find.count(num+1))
                continue;
            else{
                while(find.count(num)){
                    count++;
                    num--;
                }
                max_count = max(count, max_count);
            }
        }
        return max_count;
    }
};
