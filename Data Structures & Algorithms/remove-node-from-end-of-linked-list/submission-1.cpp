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
        if (!head) return head;
        int count = 0;
        ListNode* l1 = head;
        while(l1 != nullptr){
            count++;
            l1 = l1->next;
        }
        if (n == count) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        int steps = count-n-1;
        ListNode* prev = head;
        l1 = head->next;
        while(steps){
            l1 = l1->next;
            prev = prev->next;
            --steps;
        }
        ListNode* temp = l1;
        prev->next = l1->next;
        delete temp;
        return head;
    }
};
