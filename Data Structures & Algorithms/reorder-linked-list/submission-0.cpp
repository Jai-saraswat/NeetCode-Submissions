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
        ListNode* slow = head; 
        ListNode* fast = head->next;
        while(fast != nullptr && fast->next != nullptr){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode* cur=slow->next;
        ListNode* nex=slow->next;
        ListNode* prev=nullptr;
        slow->next=nullptr;
        while(nex != nullptr){
            nex=cur->next;
            cur->next = prev;
            prev=cur;
            cur=nex;
        }
        ListNode* first = head;
        while(prev!=nullptr){
            ListNode* t1 = first->next;
            ListNode* t2 = prev->next;
            first->next = prev;
            prev->next = t1;
            first = t1;
            prev=t2;
        }
    }
};
