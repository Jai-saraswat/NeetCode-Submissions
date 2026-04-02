/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> link;
        Node* l1 = head;
        Node* dummy = new Node(0);
        Node* cur = dummy;

        while(l1 != nullptr){
            cur->next = new Node(l1->val);
            link[l1] = cur->next;
            cur = cur->next;
            l1 = l1->next;
        }

        l1 = head;
        cur = dummy->next;
        while(l1 != nullptr){
            cur->random = link[l1->random];
            cur=cur->next;
            l1 = l1->next;
        }
        return dummy->next;
    }
};
