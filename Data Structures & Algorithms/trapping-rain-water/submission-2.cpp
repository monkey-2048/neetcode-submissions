class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        if(n < 3){
            return 0;
        }

        int l = 0;
        int r = n - 1;

        int leftMax = height[l];
        int rightMax = height[r];
        int total = 0;

        while(l < r){
            if(leftMax <= rightMax){
                l++;

                leftMax = max(leftMax, height[l]);
                total += leftMax - height[l];
            }
            else{
                r--;

                rightMax = max(rightMax, height[r]);
                total += rightMax - height[r];
            }
        }

        return total;
    }
};