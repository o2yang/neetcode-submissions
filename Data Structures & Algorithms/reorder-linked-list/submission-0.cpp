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
    ListNode* reverse_linked_list(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* next = curr->next;

            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* first = head; // head of first half linked list
        ListNode* second; // head of second half linked list

        // 1. find the middle node
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        second = slow->next;
        slow->next = nullptr;

        // 2. reverse the second half list
        second = reverse_linked_list(second);

        while (first != nullptr && second != nullptr) {
            ListNode* first_next = first->next;
            ListNode* second_next = second->next;

            first->next = second;
            second->next = first_next;

            first = first_next;
            second = second_next;
        }
    }
};
