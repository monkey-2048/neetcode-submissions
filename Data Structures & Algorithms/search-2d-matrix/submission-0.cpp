class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int left = 0;
        int right = matrix.size() - 1;

        while(left <= right){
            int mid = left + (right - left) / 2;
            if(matrix[mid][ matrix[0].size() - 1] < target){
                left = mid + 1;
            }
            else if(matrix[mid][0] > target){
                right = mid - 1;
            }
            else
                break;
        }
        if(left > right) return false;
        int mid = left + (right - left) / 2;
        int col_l = 0;
        int col_r = matrix[0].size() - 1;
        while(col_l <= col_r){
            int col_mid = col_l + (col_r - col_l) / 2;
            if(matrix[mid][col_mid] < target){
                col_l = col_mid + 1;
            }
            else if(matrix[mid][col_mid] > target){
                col_r = col_mid - 1;
            }
            else 
                return true;
        }
        return false;
    }
};
