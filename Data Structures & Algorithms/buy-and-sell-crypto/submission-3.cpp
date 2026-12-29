class Solution {
public:
    int maxProfit(vector<int>& p) {
        // int max_dif = 0;
        // for (int i=0; i<p.size();i++) {
        //     for (int j=i+1; j<p.size(); j++)
        //     if(p[j]-p[i] > max_dif) max_dif = p[j]-p[i];
        // }
        // return max_dif;

        if (p.size() == 1) return 0;
        
        int prev = 0;
        int next = 0;
        int max_dif = 0;
        while(next < p.size()){
            while (next < p.size() && p[prev] <= p[next]) {
                if (max_dif < (p[next]-p[prev])) {
                    max_dif = (p[next]-p[prev]);
                }
                next=next+1; 
            }
            prev = next;
        }
        if (max_dif < (p[next]-p[prev])) max_dif = (p[next]-p[prev]);
        return max_dif;
    }
};
