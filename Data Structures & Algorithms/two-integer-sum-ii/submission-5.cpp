class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0;
        int r = numbers.size()-1;

        while(l<r){
           int diff = target - numbers[l];
           if(diff == numbers[r]){
            return {l+1, r+1};
           } 
           else if(diff < numbers[r]){
            r--;
           }
           else if (diff > numbers[r]){
            l++;
           }
        }
        return {};
    }
};
