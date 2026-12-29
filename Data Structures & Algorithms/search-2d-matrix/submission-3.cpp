class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int size_val = matrix.size();
        int left_val = 0;
        int right_val = size_val-1;
        int col_ind = 0;

        // wrong binary search code
        // while (right_val - left_val > 1) {
        //     // cout << "left: " << left << " right: " << right << "\n";
        //     col_ind = (left_val+right_val)/2;
        //     if (target > matrix[col_ind][0]) {
        //         left_val = col_ind;
        //     } else {
        //         right_val = col_ind;
        //     }
        // }

        // Right binary search code
        // Binary search to identify the row
        while (left_val <= right_val) {
            int mid = left_val + (right_val - left_val) / 2;
            if (matrix[mid][0] == target) {
                return true;
            }
            else if (matrix[mid][0] < target) {
                left_val = mid + 1;
            }
            else {
                right_val = mid - 1;
            }
        }
        if (right_val < 0)
            return false;
        //cout << "left: " << left_val << " right: " << right_val << " col_ind: " << col_ind << "\n"; 
        return binary_search(matrix[right_val].begin(), matrix[right_val].end(), target);
    }
};
