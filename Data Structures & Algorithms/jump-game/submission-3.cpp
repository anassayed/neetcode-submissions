class Solution {
public:

    bool checkJump (vector<int>& nums, map<int, bool> &lastIndexJumpPoints, int jp_point) {
        if(jp_point == nums.size()-1) return true;
        if(nums[jp_point] == 0) return false;
        auto itr = lastIndexJumpPoints.find(jp_point);
        if(itr != lastIndexJumpPoints.end()) return itr->second;

        // int st_index = std::min(int(nums.size() - jp_point), nums[jp_point]);
        //cout << "JP point" << st_index << "\n";
        for (int i = 1; i <= nums[jp_point] ; i++) {
            if (jp_point + i >= nums.size()) continue;
            auto check_jp = checkJump(nums, lastIndexJumpPoints, jp_point+i);
            if (check_jp) {
                lastIndexJumpPoints.insert({jp_point, true});
                return true;
            }
        }
        lastIndexJumpPoints.insert({jp_point, false});
        return false;
    }

    bool canJump(vector<int>& nums) {
        map<int, bool> lastIndexJumpPoints; 
        return checkJump (nums, lastIndexJumpPoints, 0);
    }
};
