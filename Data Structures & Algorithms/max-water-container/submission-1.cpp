class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int best = 0;
        while(l < r){
            if(heights[l] <= heights[r]){
                int area = (r - l) * heights[l];
                best = max(best, area);
                l++;
            }
            else if(heights[l] > heights[r]){
                int area = (r - l) * heights[r];
                best = max(best, area);
                r--;
            }
        }
        return best;
    }
};
