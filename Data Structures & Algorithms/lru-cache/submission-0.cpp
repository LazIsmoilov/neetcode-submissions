class LRUCache {
struct Node {
    int key, val;
    Node* prev;
    Node* next;
    Node(int k, int v) : key(k), val(v), prev(nullptr), next(nullptr) {}
};

int cap;
    unordered_map<int, Node*> cache;
    Node* head;      // dummy: head->next is the MOST recent
    Node* tail;      // dummy: tail->prev is the LEAST recent

    void remove(Node* node) {
        //connect node's two neighbours to each other (two arrows)
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertFront(Node* node) {
        //put node right after head (four arrows)
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

public:
    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(0, 0);
        tail = new Node(0, 0);
        //link the two dummies to each other
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        //not there → -1
        if (!cache.contains(key)) {
            return -1;
        } else {
            Node* node = cache[key];
            remove(node);
            insertFront(node);
            return node->val;
        }
        
    }
    
    void put(int key, int value) {
        //key exists → update value, move to front, done
        if (cache.contains(key)) {
            Node* node = cache[key];
            node->val = value;
            remove(node);
            insertFront(node);
            return;
        }

        //full → take the node before tail, remove it, erase its key, delete it
        if ((int)cache.size() == cap) {
            Node* lru = tail->prev;
            remove(lru);
            cache.erase(lru->key);
            delete lru;
        }
        //make a new node, put it at the front, add it to the map
        Node* newNode = new Node(key, value);
        insertFront(newNode);
        cache[key] = newNode;
    }
};
