class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int val=0;
        make_heap(nums.begin(), nums.end());
        for (int i=0; i<k; i++) {
            val = nums[0];
            pop_heap(nums.begin(), nums.end());
            nums.pop_back();
        }
        return val;
    }
};
