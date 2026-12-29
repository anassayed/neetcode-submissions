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
    void reorderList(ListNode* head) {
        int count = 0;  

        ListNode* temp = head; 
        while (temp != nullptr) {
            temp = temp->next; 
            count++;
        }

        if(count < 3) return;
        
        int swap = int(count/2);
        if (count%2 == 0) {swap--;}

        ListNode* a; 
        ListNode* b; 
        a = head; 
        b = a->next;
        while (swap > 0) {
            ListNode* temp = head; 
            while (temp->next->next != nullptr) {
                temp = temp->next;
            }
            ListNode* y = temp; 
            ListNode* z = temp->next; 
            //Swap
            a->next = y->next; 
            z->next = b;
            y->next = nullptr;

            //Update values
            a = b;
            b = a->next;
            swap--;
        }
    }
};
