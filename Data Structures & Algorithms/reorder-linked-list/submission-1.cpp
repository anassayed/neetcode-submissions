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
        //Solution 1: 
        // int count = 0;  
        // ListNode* temp = head; 
        // while (temp != nullptr) {
        //     temp = temp->next; 
        //     count++;
        // }
        // if(count < 3) return;
    
        // int swap = int(count/2);
        // if (count%2 == 0) {swap--;}

        // ListNode* a; 
        // ListNode* b; 
        // a = head; 
        // b = a->next;
        // while (swap > 0) {
        //     ListNode* temp = head; 
        //     while (temp->next->next != nullptr) {
        //         temp = temp->next;
        //     }
        //     ListNode* y = temp; 
        //     ListNode* z = temp->next; 
        //     //Swap
        //     a->next = y->next; 
        //     z->next = b;
        //     y->next = nullptr;

        //     //Update values
        //     a = b;
        //     b = a->next;
        //     swap--;
        // }

        //Solution 2: Vector takes search in O[1] and Linked list takes Insertion in O[1] combine.. :)
        vector<ListNode*> value_ptr;
        ListNode* temp = head; 
        int count = 0;
        while (temp != nullptr) {
            value_ptr.push_back(temp);
            temp = temp->next; 
            count++;
        }

        int swap = int(count/2);
        if (count%2 == 0) {swap--;}

        ListNode* a; 
        ListNode* b; 
        a = head; 
        b = a->next;
        int y = value_ptr.size()-2;
        int z = value_ptr.size()-1;
        while (swap > 0) {
            //Swap
            a->next = value_ptr[z];
            value_ptr[z]->next = b;
            value_ptr[y]->next = nullptr;

            //Update values
            a = b;
            b = a->next;
            y--;z--;
            swap--;
        }

    }
};
