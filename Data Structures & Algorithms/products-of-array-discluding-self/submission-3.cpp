class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix_sum = nums;
        vector<int> suffix_sum = nums;

        for (int i=0; i<nums.size(); i++) {
            if (i==0) {prefix_sum[i] = nums[i];}
            else {prefix_sum[i] = nums[i] * prefix_sum[i-1];}
        }
        
        for (int i=nums.size()-1; i>=0; i--) {
            if (i==nums.size()-1) {suffix_sum[i] = nums[i];}
            else {suffix_sum[i] = nums[i] * suffix_sum[i+1];}
        }

        // for (int i=0; i<nums.size(); i++) {
        //     cout << prefix_sum[i] << " ";
        // }
        // cout << "\n";
        // for (int i=0; i<nums.size(); i++) {
        //     cout << suffix_sum[i] << " ";
        // }

        for (int i=0; i< nums.size(); i++) {
            if (i==0) {nums[i] = suffix_sum[i+1];}
            else if (i==nums.size()-1) {nums[i] = prefix_sum[i-1];}
            else nums[i] = suffix_sum[i+1] * prefix_sum[i-1];
        }
        return nums;
    }
};
