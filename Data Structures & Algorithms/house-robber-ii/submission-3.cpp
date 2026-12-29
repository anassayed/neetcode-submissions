class Solution {
public:
    int calculateMoney(vector<int>& nums, map<pair<int, int>, int> &max_house_val, int i, int start){
        auto itr = max_house_val.find({i, start});
        if(itr != max_house_val.end()) return itr->second;
        // Remember this condition. Base condition usually.
        if(start == 0 and i >= nums.size()-1)  return 0;
        if(start == 1 and i >= nums.size())  return 0;
        int val;
        if (i == 0) {
        val = max((calculateMoney(nums, max_house_val, i+2, 0) + nums[i]), 
                        (calculateMoney(nums, max_house_val, i+1, 1)));
        } else {
        val = max((calculateMoney(nums, max_house_val, i+2, start) + nums[i]), 
                        (calculateMoney(nums, max_house_val, i+1, start)));
        }
        max_house_val.insert({{i, start}, val});
        return val;
    }

    int rob(vector<int>& nums) {
        map<pair<int, int>, int> max_house_val;
        if(nums.size()==1) return nums[0];
        int val = calculateMoney(nums, max_house_val, 0, 0);
        return val;
    }
};

