class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        set<pair<int, int>, greater<pair<int, int>>> frequency_set;
        unordered_map<int, int> frequency_map;

        for (auto val : nums) { //n
            auto freq_itr = frequency_map.find(val);
            if (freq_itr != frequency_map.end()) {
                ++(freq_itr->second);
            } else {
                frequency_map.insert({val, 1});
            }
        }

        for (auto freq_val : frequency_map) { //n
            //cout << "~~~> " << freq_val.first << "\n";
            frequency_set.insert({freq_val.second, freq_val.first}); //log n
        }

        vector<int> fin_freq; 
        int i = 0;
        auto itr = frequency_set.begin(); //n
        while (i < k) {
            int value = itr->second;
            //cout << "---> " << value << "\n";
            fin_freq.push_back(value);
            itr++;
            i++;
        }
        return fin_freq;
    }
};
