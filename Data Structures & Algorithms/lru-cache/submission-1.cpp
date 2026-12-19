class LRUCache {
private:
    // Doubly Linked List node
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

    // Hash Map: key -> node pointer
    // 用來在 O(1) 平均時間內找到對應的 Linked List node
    unordered_map<int, node*> cache;

    // Dummy nodes，避免處理 Linked List 頭尾的特殊情況
    node* dummy_head;
    node* dummy_tail;

public:
    LRUCache(int capacity) {
        cap = capacity;

        // Initialize dummy head and tail
        dummy_head = new node(-1, -1);
        dummy_tail = new node(cap, -1);

        // Connect dummy nodes
        dummy_head->next = dummy_tail;
        dummy_tail->prev = dummy_head;
    }

    int get(int key) {
        // Key does not exist
        if (cache.find(key) == cache.end()) return -1;

        node* curr = cache[key];

        // Remove curr from its current position
        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;

        // Move curr to the front (Most Recently Used)
        curr->prev = dummy_head;
        curr->next = dummy_head->next;

        // Update the neighboring nodes' pointers
        dummy_head->next->prev = curr;
        dummy_head->next = curr;

        return cache[key]->val;
    }

    void put(int key, int value) {
        // Case 1: Key already exists
        if (cache.find(key) != cache.end()) {
            node* curr = cache[key];

            // Update value
            curr->val = value;

            // Remove curr from its current position
            curr->prev->next = curr->next;
            curr->next->prev = curr->prev;

            // Move curr to the front (Most Recently Used)
            curr->prev = dummy_head;
            curr->next = dummy_head->next;

            // Update the neighboring nodes' pointers
            dummy_head->next->prev = curr;
            dummy_head->next = curr;

            return;
        }

        // Case 2: Key does not exist
        // Check whether the cache is full
        if (cache.size() >= cap) {

            // The node before dummy_tail is the LRU node
            node* delete_node = dummy_tail->prev;

            // Remove the evicted key from Hash Map
            cache.erase(delete_node->key);

            // Remove the LRU node from Linked List
            dummy_tail->prev = delete_node->prev;
            delete_node->prev->next = dummy_tail;

            // Free the memory of the evicted node
            delete delete_node;
        }

        // Create a new node
        node* new_node = new node(key, value);

        // Add the new node to Hash Map
        cache[key] = new_node;

        // Insert the new node at the front (Most Recently Used)
        new_node->next = dummy_head->next;
        dummy_head->next->prev = new_node;
        dummy_head->next = new_node;
        new_node->prev = dummy_head;
    }
};