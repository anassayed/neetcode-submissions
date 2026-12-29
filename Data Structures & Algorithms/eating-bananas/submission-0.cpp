class Solution {
public:
    long long findhours(const vector<int>& piles, const int rate) {
        long long tot_hrs = 0;

        for (auto val : piles) {
            if (val <= rate)
                tot_hrs += 1;

            if (val > rate)
                tot_hrs += int(val / rate) + int(val % rate != 0);
        }

        return tot_hrs;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int st = 1;
        int end = -1;

        for (auto num : piles) {
            if (num > end)
                end = num;
        }

        while (st < end) {
            int rate = st + (end - st) / 2;

            long long rate_hours = findhours(piles, rate);

            if (rate_hours > h) {
                st = rate + 1;
            } else {
                end = rate;
            }
        }

        return end;
    }
};