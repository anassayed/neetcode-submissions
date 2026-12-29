class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        if(nums.size() == 1 || k == 1) return nums;

        vector<pair<int, int>> sliding_vec;
        vector<int> max_val_vec;
        for(int i=0; i<k; i++) { //
            //sliding_vec.push_back(nums[i]);
            sliding_vec.push_back({nums[i], i});
        }
        
        make_heap(sliding_vec.begin(), sliding_vec.end()); //k using bottom up appraoch.
        int slider_start = 0;
        int slider_end = k-1;
        bool heapify_max = true;
        while(slider_end <= (nums.size()-1)) { //n-k
            //if(heapify_max) {
                //make_heap(sliding_vec.begin(), sliding_vec.end()); //k using bottom up appraoch.
            push_heap(sliding_vec.begin(), sliding_vec.end()); //Log(n)
                //heapify_max = false;
            //}
            while(sliding_vec.front().second < slider_start) {
                pop_heap(sliding_vec.begin(), sliding_vec.end());
                sliding_vec.pop_back();
            }

            auto max_val = sliding_vec.front().first;
            max_val_vec.push_back(max_val);

            // auto it = find(sliding_vec.begin(), sliding_vec.end(), nums[slider_start]); //k
            // if (it != sliding_vec.end()) {
            //     sliding_vec.erase(it);
            // }
            
            slider_start++;
            slider_end++;
            if (slider_end <= (nums.size()-1)) {
                sliding_vec.push_back({nums[slider_end], slider_end});
                //if (nums[slider_end] > max_val) heapify_max = true;
            }
        }
        return max_val_vec;
    }
};
