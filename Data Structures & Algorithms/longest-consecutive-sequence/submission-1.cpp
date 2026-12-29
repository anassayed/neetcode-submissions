class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_multimap <int, bool> m_map;
        int temp = 0;
        int count = 0;
        for (auto val: nums) {
            m_map.insert({val, false});
        }

        for (auto val: nums) {
            auto itr = m_map.find(val);
            if (itr->second == true) continue;
            temp = 0;
            while (itr != m_map.end())  {
                itr->second = true;
                temp++; 
                val++;
                itr = m_map.find(val);
            }
            if(temp > count) count = temp;
        }
        return count;
    }
};
