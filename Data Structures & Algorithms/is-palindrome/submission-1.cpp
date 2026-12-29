class Solution {
public:
    bool isPalindrome(string s) {
        string new_s = "";
        int s_size = s.size();
        for (int i = 0 ; i < (s_size); i++) {
            if ((s.at(i) >= 'A' && s.at(i) <= 'Z')){
                new_s+=(char(s.at(i)+32));
            } else if ((s.at(i) >= 'a' && s.at(i) <= 'z') ||
                    (s.at(i) >= '0' && s.at(i) <= '9')) {
                new_s+=(s.at(i));
            }
        }

        //Library based check palindrome
        string reverse_news = new_s;
        reverse(new_s.begin(), new_s.end());
        if (reverse_news==new_s) return true;
        else return false;

        //Writing code based check
        s_size = new_s.size();
        for (int i = 0 ; i <= (s_size/2)-1; i++) {
            cout << new_s.at(i);
            if (new_s.at(i) != (new_s.at(new_s.size() - i -1))) 
            return false;
        }
        return true;
    }
};
