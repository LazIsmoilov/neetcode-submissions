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
        //Split
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        //Cut
        ListNode* second = slow->next;
        slow->next = nullptr; 

        //Reverse
        second = reverseList(second);

        //Weave
        ListNode* first = head;
        
        while (second != nullptr) {
            ListNode* save1 = first->next;
            ListNode* save2 = second->next;
            first->next = second;
            second->next = save1;
            first = save1;
            second = save2;
        }
        
    }

    private:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr; 
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* save = curr->next;
            curr->next = prev;
            prev = curr;
            curr = save;
        }
        return prev;
    }
};
