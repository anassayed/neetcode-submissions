class Solution {
public:
//Solution 1:
    // vector<vector<string>> groupAnagrams(vector<string>& strs) {
    //     vector<vector<string>> ret_val;

    //     for (auto iter_str : strs) {
    //         auto sort_str = iter_str;
    //         sort(sort_str.begin(), sort_str.end());
    //         // cout << "sorted" << sort_str << "\n";
    //         bool match_found_per_string = false;
    //         vector<string> new_temp_str; 

    //         if (!ret_val.empty()) {
    //             for (vector<string>& iter_grp_str : ret_val) {
    //                 // cout << "first of v<v<s>>" << iter_grp_str[0] << "\n";
    //                 // cout << "first of v<v<s>>" << iter_grp_str[1] << "\n";
    //                 if (iter_grp_str[0] == sort_str) {
    //                     iter_grp_str.push_back(iter_str);
    //                     match_found_per_string = true;
    //                     break;
    //                 }
    //             }
    //         }
    //         if (!match_found_per_string) {
    //             // cout << sort_str << "\n";
    //             // cout << iter_str << "\n";
    //             new_temp_str.push_back(sort_str);
    //             new_temp_str.push_back(iter_str);
    //         }
    //         if (!new_temp_str.empty())
    //         ret_val.push_back(new_temp_str);
    //     }

    //     for (auto& iter_grp_str : ret_val) {
    //         iter_grp_str.erase(iter_grp_str.begin());
    //     }
    //     return ret_val;
    // }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ret_val;
        set<string> key_set;
        unordered_multimap<string, string> umap;

        for (auto iter_str : strs) {
            auto sort_str = iter_str;
            // Create key;
            sort(sort_str.begin(), sort_str.end());
            key_set.insert(sort_str);
            vector<string> new_temp_str;
            umap.insert({sort_str, iter_str});
        }

        for (auto key : key_set) {
            auto range = umap.equal_range(key);
            vector<string> new_temp_str;
            for (auto it = range.first; it != range.second; ++it) {
                new_temp_str.push_back(it->second);
            }
            ret_val.push_back(new_temp_str);
        }
        return ret_val;
    }
};
