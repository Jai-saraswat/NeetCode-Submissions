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
        ListNode* dummy = new ListNode(0); 
        ListNode* cur = dummy;
        int carry = 0;
        int s = 0;
        int sum = 0;
        while(l1 || l2 || carry){
            s = (l1 ? l1->val : 0) + (l2 ? l2->val : 0) +carry;
            if (s >= 10) {
                sum = s - 10;   // digit
                carry = 1;
            } else {
                sum = s;
                carry = 0;
            }
            cur->next = new ListNode(sum);
            cur = cur->next;
            // s += carry;
            if(l1) l1 = l1->next;
            if(l2) l2 = l2->next;
        }
        return dummy->next;
    }
};