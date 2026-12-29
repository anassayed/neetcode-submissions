class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_multiset <int> set_val;
        bool value_found = false;
        vector<int> two_sum;
        int ind1, ind2;
        for (auto ptr = nums.begin(); ptr != nums.end(); ptr++) {
            auto second_val = set_val.find(target - (*ptr));
            if (second_val != set_val.end()) {
                value_found = true;
                ind2 = ptr - nums.begin();
                ind1 = find(nums.begin(), ptr, *second_val) - nums.begin();
                two_sum.push_back(ind1+1);
                two_sum.push_back(ind2+1);
                break;
            } else {
                set_val.insert(*ptr);
            }
        }
        return two_sum;
    }
};
