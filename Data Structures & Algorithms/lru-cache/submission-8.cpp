class LRUCache {
public:
    struct Node {
        int val;
        Node* next;
        Node(int x) : val(x), next(nullptr) {}
    };

    int cur_cap;
    Node* dummy;
    unordered_map<int, int> link;

    LRUCache(int capacity) {
        cur_cap = capacity;
        dummy = new Node(0);
    }
    
    int get(int key) {
        if (link.find(key) != link.end()) {
            Node* prev = dummy;
            Node* cur = dummy->next;

            while (cur && cur->val != key) {
                prev = cur;
                cur = cur->next;
            }

            if (cur) {
                prev->next = cur->next;
                delete cur;
                cur_cap++;
            }

            Node* temp = dummy;
            while (temp->next != nullptr) temp = temp->next;
            temp->next = new Node(key);
            cur_cap--;

            return link[key];
        }
        else {
            return -1;
        }
    }
    
    void put(int key, int value) {
        Node* prev = dummy;
        Node* cur = dummy->next;
        while (cur) {
            if (cur->val == key) {
                prev->next = cur->next;
                delete cur;
                cur_cap++;
                break;
            }
            prev = cur;
            cur = cur->next;
        }

        if (cur_cap <= 0) {
            Node* del = dummy->next;
            link.erase(del->val);
            dummy->next = del->next;
            delete del;
            cur_cap++;
        }

        cur = dummy;
        while (cur->next != nullptr) cur = cur->next;
        cur->next = new Node(key);
        link[key] = value;
        cur_cap--;
    }
};
