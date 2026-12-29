class Solution {
public:
    int countSubstrings(string s) {
        set <pair <int, int>> u_set;
        int count = 0;
        int fin_count = s.size();
        for (int i = 0 ; i <s.size() ;i++) {
            if((i < s.size()-1) && s[i] == s[i+1])  u_set.insert({i, i+1});
            if((i < s.size()-2) && s[i] == s[i+2])  u_set.insert({i, i+2});
        }

        for (auto val : u_set) {
            int st = val.first;
            int end = val.second;
            count = 0;
            //cout << "---> st: " << st << " end: " << end << "\n";
            // while (st >= 0 && end < s.size()) {
            //     //cout << "---> st: " << st << " end: " << end << "\n";
            //     count++;
            //     if (s[st]==s[end]) {
            //         st--; end++;
            //     }
            // }
            while (st >= 0 && end < s.size() && s[st] == s[end]) {
                //cout << "---> st: " << st << " end: " << end << "\n";
                count++;
                st--;
                end++;
            }
            
            fin_count+=count;
        }
        return fin_count;
    }
};
