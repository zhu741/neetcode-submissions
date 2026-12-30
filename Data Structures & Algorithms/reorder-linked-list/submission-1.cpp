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
        // break list into 2 list
        ListNode* middle = head;
        ListNode* tail = head->next;
        while(tail && tail->next){
            middle = middle->next;
            tail = tail->next->next;
        }
        ListNode* second = middle->next;
        middle->next = nullptr;
        // reverse the second half
        ListNode* prev = nullptr;
        while(second){
            ListNode* temp = second->next;
            second->next = prev;
            prev = second;
            second = temp;
        }
        second = prev;
        // reorder the list
        while(second){
            ListNode* temp_first = head->next;
            ListNode* temp_second = second->next;
            head->next = second;
            second->next = temp_first;
            head = temp_first;
            second = temp_second;
        }
    }
};
