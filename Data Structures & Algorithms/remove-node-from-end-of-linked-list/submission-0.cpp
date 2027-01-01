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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        auto temp_node = head; 
        int count = 0;
        while(temp_node != nullptr) {
            temp_node = temp_node->next;
            count++;
        }
        // cout << "count = " << count << "\n";
        temp_node = head;
        if (count == n) {
            head = head->next; 
            temp_node->next = nullptr;
            return head;
        }

        int temp_cnt = 0; 
        while(temp_cnt < count-n-1) {
            temp_node = temp_node->next;
            temp_cnt++;
        }
        auto temp_tnode = temp_node->next;
        temp_node->next = temp_node->next->next;
        temp_tnode->next = nullptr;

        return head;
    }
};
