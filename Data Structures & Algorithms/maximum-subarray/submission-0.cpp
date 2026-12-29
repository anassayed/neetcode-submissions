class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int mov_ind = 0;
        int sum_val = 0;
        int max_sum = -10001; 
        while (mov_ind < nums.size()) {
            sum_val = 0;
            while ((mov_ind < nums.size()) && (sum_val >= 0)) {
                sum_val+=nums[mov_ind];
                cout << sum_val << " ";
                if (sum_val > max_sum) max_sum = sum_val; 
                mov_ind++;
            }
        }
        return max_sum;
    }
};
