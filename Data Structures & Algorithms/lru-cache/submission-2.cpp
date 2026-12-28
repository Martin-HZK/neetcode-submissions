typedef struct Node {
    int val;
    int key;
    Node* next;
    Node* prev;
    Node(int val) : val(val) {};
    Node(int val, int key) : val(val), key(key) {};
} Node;

typedef enum {
    UPDATE,
    INSERT
} update_state_t;


class LRUCache {
private:
    int cap;
    int cnt;
    // LRU ... MRU
    Node* LRU_node;
    Node* MRU_node;
    unordered_map<int, Node*> knode; // key : node  


    void evict_node() {
        Node* node = LRU_node->next;
        delete_org(node);
        knode.erase(node->key);
        delete node;
    }

    void insert_begin(Node* node) {
        Node* tmp = MRU_node->prev;
        MRU_node->prev = node;
        node->next = MRU_node;
        node->prev = tmp;
        tmp->next = node;
    }

    void delete_org(Node* node) {
        Node* prev = node->prev;
        Node* next = node->next;
        next->prev = prev;
        prev->next = next;
    }

    void update_node(int key, int flag, int value = 0) {
        switch(flag) {
            case UPDATE: {
                Node* node = knode[key];
                knode[key]->val = value;
                delete_org(node);
                insert_begin(node);
                break;
            }
            case INSERT: {
                Node* n_node = new Node(value, key);
                knode[key] = n_node;
                if (cnt == cap)
                    evict_node();
                else
                    cnt++;

                insert_begin(n_node);
                break;
            }
            default:
                exit(0);
        }
    }
public:
    LRUCache(int capacity) {
        cap = capacity;
        cnt = 0;
        LRU_node = new Node(0);
        MRU_node = new Node(0);
        LRU_node->next = MRU_node;
        MRU_node->prev = LRU_node;
    }
    
    int get(int key) {
        if (knode.contains(key)) {
            // pure update
            update_node(key, UPDATE, knode[key]->val);
            return knode[key]->val;
        } else {
            // no such key
            return -1;
        }
    }
    
    void put(int key, int value) {
        if (knode.contains(key)) {
            update_node(key, UPDATE, value);
        } else {
            update_node(key, INSERT, value);
        }
    }
};
