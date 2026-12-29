class Solution {
public:
    int maxProfit(vector<int>& p) {
        // if (prices.size() == 1) return 0;
        // //write for size 2 as well;

        // vector<int> flux;
        // for (int i=1; i<p.size(); i++) {
        //     if ( (p[i] < p[i+1]) && (p[i] < p[i-1])) flux.pushback(p[i]);
        //     if ( (p[i] > p[i+1]) && (p[i] > p[i-1])) flux.pushback(p[i]);
        // }
        int max_dif = 0;
        for (int i=0; i<p.size();i++) {
            for (int j=i+1; j<p.size(); j++)
            if(p[j]-p[i] > max_dif) max_dif = p[j]-p[i];
        }

        return max_dif;
    }
};
