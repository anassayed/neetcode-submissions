class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        int i = 0; 
        int j = s1.size()-1;
        int temp = 0;
        unordered_map <char, int> s1_map;
        unordered_map <char, int> s2_map; 
        while (temp < s1.size()) {
            s1_map[s1.at(temp)]  = s1_map[s1.at(temp)]+1;
            s2_map[s2.at(temp)]  = s2_map[s2.at(temp)]+1;
            temp++;
        }

        while(j<s2.size()) {
            // cout << "i: " << i << " j: " << j << "\n";
            if (s2_map == s1_map) return true;
            if (s2_map[s2.at(i)] > 1) {s2_map[s2.at(i)]  = s2_map[s2.at(i)]-1;}
            else if (s2_map[s2.at(i)] == 1) {s2_map.erase(s2.at(i));}
            i++;
            j++;
            if (j<s2.size()) s2_map[s2.at(j)]  = s2_map[s2.at(j)]+1;
        }

        return false;
    }
};
