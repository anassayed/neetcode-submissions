class Solution {
public:
    int calculateMoney(vector<int>& nums, map<int, int> &max_house_val, int i){
        auto itr = max_house_val.find(i);
        if(itr != max_house_val.end()) return itr->second;

        //Remember this condition. Base condition usually.
        if (i >= nums.size()) return 0;
        
        int val = max((calculateMoney(nums, max_house_val, i+2) + nums[i]), 
                        (calculateMoney(nums, max_house_val, i+1)));
        max_house_val.insert({i, val});
        return val;
    }

    int rob(vector<int>& nums) {
        map<int, int> max_house_val;
        int val = calculateMoney(nums, max_house_val, 0);
        return val;
    }
};
