class Solution {
public:
    vector<string> multiplyVec(vector<string> ret, vector<string> temp) {
        if (ret.empty()) return temp;
        if (temp.empty()) return ret;

        vector<string> temp_return;
        for (int i=0; i< ret.size(); i++ ){
            for (int j=0; j< temp.size(); j++ ){
                temp_return.push_back(ret[i]+temp[j]);
            }
        }
        return temp_return;
    }
    vector<string> letterCombinations(string digits) {
        map<char, vector<string>> map_comb;
        map_comb.insert({'2', {"a", "b", "c"}});
        map_comb.insert({'3', {"d", "e", "f"}});
        map_comb.insert({'4', {"g", "h", "i"}});
        map_comb.insert({'5', {"j", "k", "l"}});
        map_comb.insert({'6', {"m", "n", "o"}});
        map_comb.insert({'7', {"p", "q", "r", "s"}});
        map_comb.insert({'8', {"t", "u", "v"}});
        map_comb.insert({'9', {"w", "x", "y", "z"}});

        vector<string> ret;
        for (auto dig: digits) {
            ret = multiplyVec(ret, map_comb.find(dig)->second);
        }
        return ret;
    }
};
