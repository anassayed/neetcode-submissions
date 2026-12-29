class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";
        set<pair<int, int>> u_set;

        int count = 0;
        int max_count = 1;
        pair max_count_pair {0,0};

        for (int i = 0; i < s.size(); i++) {
            if (i < s.size() - 1 && s[i] == s[i+1]){
                u_set.insert({i, i+1});
                //cout << "chek this 1";
            }
            
            if (i < s.size() - 2 && s[i] == s[i+2]) {
                u_set.insert({i, i+2});
                //cout << "chek this 2";
            }
        }

        for (auto val : u_set) {

            int st = val.first;
            int end = val.second;

            count = 0;
            while (st >= 0 &&
                   end < s.size() &&
                   s[st] == s[end]) {
                st--;
                end++;
            }
            ++st; --end;
            //cout << "st: " << st << " end: " << end << "\n";
            count = end-st+1;
            if( count >= max_count) {
                max_count = count;
                max_count_pair = {st,end};
            }
        }
        //cout << "mp_begin: " << max_count_pair.first << " mp_end: " << max_count_pair.second << "\n";
        auto fin_response = s.substr(max_count_pair.first, max_count);
        return fin_response;
    }
};