class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        unordered_multiset<int> u_mset;
        set<pair<int, int>> u_set;
        vector<vector<int>> fin_value;
        for (int i=0; i<nums.size(); i++) {
            u_mset.insert(nums[i]);
            //cout << "~~~> check insert in ms " << u_mset.size() << "\n";
        }

        for (int i=0; i<nums.size()-1; i++) {
            for (int j=i+1; j<nums.size(); j++) {
                auto it1 = u_mset.find(nums[i]);
                if (it1 != u_mset.end()) {
                    u_mset.erase(it1);
                }
                auto it2 = u_mset.find(nums[j]);
                if (it2 != u_mset.end()) {
                    u_mset.erase(it2);
                }
                //cout << "----> check insert in ms again" << u_mset.size() << "\n";
                auto itr = u_mset.find(0-nums[i]-nums[j]);
                if (itr!=u_mset.end()) {
                    //cout << nums[i] << " " << nums[j] << " " << *itr << "\n";
                    //Note: find the 
                    int min_three = min(nums[i], min(nums[j], *itr));
                    int max_three = max(nums[i], max(nums[j], *itr));
                    auto itr_map = u_set.find({min_three, max_three});
                    if(itr_map != u_set.end() and (itr_map->second == max_three)) {
                        //cout << "hope it is empty \n";
                        u_mset.insert(nums[i]);
                        u_mset.insert(nums[j]);
                        continue;
                    } 
                    u_set.insert({min_three, max_three});
                    vector<int> temp_value;
                    temp_value.push_back(nums[i]);
                    temp_value.push_back(nums[j]);
                    temp_value.push_back(*itr);
                    fin_value.push_back(temp_value);
                }
                u_mset.insert(nums[i]);
                u_mset.insert(nums[j]);
            }
        }
        return fin_value;
    }
};
