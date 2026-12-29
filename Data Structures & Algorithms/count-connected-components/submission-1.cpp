class Solution {
public:
    void traverse_component (unordered_multimap <int, int> &nd_g, set <int> &nd_vis, int node) {
        // if none are left return;
        if (nd_vis.find(node) != nd_vis.end()) return;
        //check if have been visited in nd_vis
        //if not add in nd_vis;
        if (nd_vis.find(node) == nd_vis.end()) {
            nd_vis.insert(node);
            // find the nodes connected to node call traverse_component;
            auto range = nd_g.equal_range(node);; //how to check the multi values for the same key
            for (auto it = range.first; it != range.second; ++it) {
                traverse_component(nd_g, nd_vis, it->second);
            }
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_multimap <int, int> nd_g; 
        set <int> nd_vis;
        int count = 0;
        for (auto edge_val : edges) {
            nd_g.insert({edge_val[0], edge_val[1]});
            nd_g.insert({edge_val[1], edge_val[0]});
        }

        for(int i = 0;i <n; i++) {
            if (nd_g.find(i) == nd_g.end()) {
                nd_g.insert({i, i});
            }
        }

        for (auto val: nd_g) {
            auto visit_check = nd_vis.find(val.first);
            if (visit_check == nd_vis.end()) {
                count++; 
                traverse_component(nd_g, nd_vis, val.first);
            }
        }

        return count;
    }
};
