/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        multiset<int> m_set;
        ListNode ret_list;
        for (int i =0 ; i < lists.size(); i++) {
            while(lists[i] != nullptr) {
                auto value = lists[i]->val;
                m_set.insert(value);
                lists[i] = lists[i]->next;
            }
        }

        ListNode* start_ptr = nullptr;
        auto temp = start_ptr;
        
        for (auto set_val : m_set) {
            if (temp == nullptr) {
                temp = new ListNode();
                start_ptr = temp;
            } else {
                temp->next = new ListNode();
                temp = temp->next;
            }
            temp->val = set_val;
        }

        return start_ptr;
    }
};
