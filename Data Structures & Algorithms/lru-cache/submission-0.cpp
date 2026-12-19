class LRUCache {
private:
    struct node {
        int key;
        int val;
        node* prev;
        node* next;

        node (int k, int v) {
            key = k;
            val = v;
            prev = nullptr;
            next = nullptr;
        }
    };

    int cap;
    unordered_map<int, node*> cache;
    node* dummy_head;
    node* dummy_tail;
public:
    LRUCache(int capacity) {
        cap = capacity;
        dummy_head = new node(-1, -1);
        dummy_tail = new node(cap, -1);
        dummy_head->next = dummy_tail;
        dummy_tail->prev = dummy_head;
    }
    
    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;
        node* curr = cache[key];
        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;

        // move to first one
        curr->prev = dummy_head;
        curr->next = dummy_head->next;
        dummy_head->next->prev = curr;
        dummy_head->next = curr;

        return cache[key]->val;
    }
    
    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            node* curr = cache[key];

            // Update value
            curr->val = value;

            // Remove from current position
            curr->prev->next = curr->next;
            curr->next->prev = curr->prev;

            // Move to front
            curr->prev = dummy_head;
            curr->next = dummy_head->next;
            dummy_head->next->prev = curr;
            dummy_head->next = curr;

            return;
        }
        
        if (cache.size() >= cap) {
            node* delete_node = dummy_tail->prev;
            cache.erase(delete_node->key);
            dummy_tail->prev = delete_node->prev;
            delete_node->prev->next = dummy_tail;
            delete delete_node;
        }
        node* new_node = new node(key, value);
        cache[key] = new_node;
        new_node->next = dummy_head->next;
        dummy_head->next->prev = new_node;
        dummy_head->next = new_node;
        new_node->prev = dummy_head;
    }
};
