class Solution {
public:
    int lengthOfLongestSubstring(string str) {
        if (str.size() == 0) return 0;
        // Pseudo : u_m key : char, value : index.
        int st = 0;
        int end = 0;
        int count = 0;
        unordered_map <char, int> un_map;
        while (end < str.size()) {
            auto itr = un_map.find(str[end]);
            if (itr != un_map.end() /*&& itr->second > st && itr->second < end*/) {
                // cout << "~> output st: " << st << " end: " << end << "  itr second: " << itr->second << "\n";
                // calculating size.
                int temp_count = end-st;
                if(temp_count > count) count = temp_count;
                // if match found start from new.
                if (itr->second >= st) st = itr->second+1;
                un_map.erase(itr);
            // } else {
                // if match not found push in the map.
            }
            un_map.insert({str[end], end});
            end++;
        }

        cout << "~> output st: " << st << " end: " << end << "\n";
        int temp_count = end - st;
        if(temp_count > count) count = temp_count;
        return count;
    }
};
