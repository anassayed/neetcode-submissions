class Solution {
public:
    // vector<int> twoSum(vector<int>& nums, int target) {
    //     unordered_multiset <int> set_val;
    //     bool value_found = false;
    //     int val1, val2;
    //     for (auto ptr = nums.begin(); ptr != nums.end(); ptr++) {
    //         set_val.insert(*ptr);
    //     }
    //     for (auto ptr = nums.begin(); ptr != nums.end(); ptr++) {
    //         set_val.erase(set_val.find(*ptr));
    //         auto second_val = set_val.find(target - (*ptr));
    //         if (second_val != set_val.end()) {
    //             value_found = true;
    //             val1 = *ptr;
    //             val2 = *second_val;
    //             break;
    //         }
    //     }

    //     vector<int> two_sum;
    //     if(value_found) { 
    //         int ind1, ind2;
    //         for (int i = 0; i < nums.size(); i++) {
    //             if (nums[i] == val1) ind1 = i;
    //         }
    //         for (int i = 0; i < nums.size(); i++) {
    //             if (nums[i] == val2 && ind1 != i) ind2 = i;
    //         }
    //         if (ind1 > ind2) swap(ind1, ind2);
    //         two_sum.push_back(ind1);
    //         two_sum.push_back(ind2);
    //     }
    //     return two_sum;
    // }

    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_multiset <int> set_val;
        bool value_found = false;
        int val1, val2;
        for (auto ptr = nums.begin(); ptr != nums.end(); ptr++) {
            auto second_val = set_val.find(target - (*ptr));
            if (second_val != set_val.end()) {
                value_found = true;
                val1 = *ptr;
                val2 = *second_val;
                break;
            } else {
                set_val.insert(*ptr);
            }
        }

        vector<int> two_sum;
        if(value_found) { 
            int ind1, ind2;
            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] == val1) ind1 = i;
            }
            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] == val2 && ind1 != i) ind2 = i;
            }
            if (ind1 > ind2) swap(ind1, ind2);
            two_sum.push_back(ind1);
            two_sum.push_back(ind2);
        }
        return two_sum;
    }
};
