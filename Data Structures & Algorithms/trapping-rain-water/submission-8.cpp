class Solution {
public:

    int trapValue(vector<pair<int, int>> container, vector<int> heights) {
        int final_count = 0;
        int sub_value = 0;
        for (auto height_pair : container) {
            //cout << "first: " << height_pair.first << " second: " << height_pair.second << "\n";
            if (heights[height_pair.first] < heights[height_pair.second]) {
                sub_value = heights[height_pair.first];
            } else {
                sub_value = heights[height_pair.second];
            }
            for (int i = height_pair.first+1; i < height_pair.second; i++){
                //cout << "i: " << i << " \n";
                //cout << "heights[i]: " << heights[i] << " \n";
                //cout << "heights sub_value: " << sub_value << " \n";
                final_count += (sub_value - heights[i]);
                //cout << "final_count: " << final_count << " \n";
            }
        }
        return final_count;
    }

    void traverseContainer(vector<int>& heights, vector<pair<int, int>>& container_slots, int &st, int &ends) {
        while (ends < heights.size()) {
            if (heights[ends] >= heights[st]) {
                container_slots.push_back(make_pair(st, ends));
                st = ends;
            }
            ends++;
        }
    }

    int trap(vector<int>& heights) {
        if (heights.size() < 3) return 0;
        
        int max_value = 0;
        int max_value_ind = 0;
        vector<int> heights_front;
        vector<int> heights_reverse;
        //Finding the max value.
        for (int i = 0; i< heights.size(); i++) {
            if (heights[i] > max_value) {
                max_value = heights[i];
                max_value_ind = i;
            }
        }

        //Creae first half of the array
        for (int i = 0; i<= max_value_ind; i++) {
            heights_front.push_back(heights[i]);
        }

        //Creae second half of the array
        for (int i = (heights.size() - 1); i>= max_value_ind; i--) {
            heights_reverse.push_back(heights[i]);
        }

        int st = 0;
        int ends = st+1;
        vector<pair<int, int>> container_slots_front;
        traverseContainer(heights_front, container_slots_front, st, ends);
        int temp_count_front = trapValue(container_slots_front, heights_front);

        st = 0;
        ends = st+1;
        vector<pair<int, int>> container_slots_reverse;
        traverseContainer(heights_reverse, container_slots_reverse, st, ends);
        int temp_count_rev = trapValue(container_slots_reverse, heights_reverse);

        return (temp_count_front+temp_count_rev);
    }
};
