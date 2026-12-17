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
        ListNode* curr1 = new ListNode(0, l1);
        ListNode* curr2 = new ListNode(0, l2);
        ListNode* dummy_sum = new ListNode(0);
        ListNode* curr_sum = dummy_sum;
        int carry = 0;

        while (!(l1 == nullptr && l2 == nullptr && carry == 0)) {
            int l1_digit = (l1 == nullptr) ? 0 : l1->val;
            int l2_digit = (l2 == nullptr) ? 0 : l2->val;
            
            int sum = l1_digit + l2_digit + carry;
            int digit = sum % 10;
            carry = sum / 10;
            ListNode* sum_node = new ListNode(digit);
            curr_sum->next = sum_node;
            curr_sum = curr_sum->next;
            l1 = (l1 != nullptr) ? l1->next : l1;
            l2 = (l2 != nullptr) ? l2->next : l2;
        }
        return dummy_sum->next;
    }
};
