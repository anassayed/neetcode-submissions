class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //Solution 1
        // set<pair<int, int>, greater<pair<int, int>>> frequency_set;
        // unordered_map<int, int> frequency_map;

        // for (auto val : nums) { //n
        //     frequency_map[n] = 1 + frequency_map[n];
        //     // auto freq_itr = frequency_map.find(val);
        //     // if (freq_itr != frequency_map.end()) {
        //     //     ++(freq_itr->second);
        //     // } else {
        //     //     frequency_map.insert({val, 1});
        //     // }
        // }

        // for (auto freq_val : frequency_map) { //n
        //     //cout << "~~~> " << freq_val.first << "\n";
        //     frequency_set.insert({freq_val.second, freq_val.first}); //log n
        // }

        // vector<int> fin_freq; 
        // int i = 0;
        // auto itr = frequency_set.begin(); //n
        // while (i < k) {
        //     int value = itr->second;
        //     //cout << "---> " << value << "\n";
        //     fin_freq.push_back(value);
        //     itr++;
        //     i++;
        // }
        // return fin_freq;

        //Solution 2: Think this again. 
        unordered_map<int, int> frequency_map;
        vector<vector<int>> frequent_elem(nums.size()+1); 
        for (auto val : nums) { 
            frequency_map[val] = 1 + frequency_map[val];
        }

        for (auto val : frequency_map) {
            frequent_elem[val.second].push_back(val.first);
        }

        vector<int> res;
        for (int i = frequent_elem.size() - 1; i > 0; --i) {
            for (int n : frequent_elem[i]) {
                res.push_back(n);
                if (res.size() == k) {
                    return res;
                }
            }
        }
        return res;
    }
};
