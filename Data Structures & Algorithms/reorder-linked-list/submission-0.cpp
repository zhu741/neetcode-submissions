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
        // Break the list into 2 halfs, head and endHalf
        ListNode* middle = head;
        ListNode* tail = head->next;
        while(tail != nullptr && tail->next != nullptr){
            middle = middle->next;
            tail = tail->next->next;
        }
        ListNode* endHalf = middle->next;
        middle->next = nullptr;

        // reverse the second half of the linked-list
        ListNode* prev = nullptr;
        while(endHalf){
            ListNode* temp = endHalf->next;
            endHalf->next = prev;
            prev = endHalf;
            endHalf = temp;
        }

        // reorder linked-list
        endHalf = prev;
        while(endHalf){
            ListNode* temp1 = head->next;
            ListNode* temp2 = endHalf->next;
            head->next = endHalf;
            endHalf->next = temp1;
            head = head->next->next;
            endHalf = temp2; 
        }

    }
};
