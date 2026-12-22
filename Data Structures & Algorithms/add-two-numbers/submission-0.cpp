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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        int carry = 0;

        while (l1 != nullptr || l2 != nullptr || carry != 0) {
            int a = (l1 != nullptr) ? l1->val : 0;
            int b = (l2 != nullptr) ? l2->val : 0;

            int sum = a + b + carry;
            carry = sum / 10;

            // attach a new node with the digit
            tail->next = new ListNode(sum % 10);
            //move tail
            tail = tail->next;

            //move l1 forward, only if it's a real node
            if (l1 != nullptr) l1 = l1->next;
            //move l2 forward, only if it's a real node
            if (l2 != nullptr) l2 = l2->next;

        }
        return dummy.next;
        
    }
};
