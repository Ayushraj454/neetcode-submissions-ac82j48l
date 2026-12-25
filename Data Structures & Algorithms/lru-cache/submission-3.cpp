class Node {

public:

int key ;
int val ;
Node*prev ;
Node*next ;

Node(int k , int v) : key(k) , val(v) , prev(nullptr) , next(nullptr) {}

};

class LRUCache {
 
 private :
 int cap ;
 unordered_map<int,Node*>cache ;
 Node*left ;
 Node*right ;

 void remove(Node*node)
 {
    Node*prev = node -> prev ;
    Node*next = node -> next ;

    // connect previous node to next node 
    prev -> next = next ;

    // connect next node to prev node 
    next -> prev = prev ;
 }

void insert(Node* node)
{
    // Get the current last actual node
    Node* prev = right->prev;

    // Connect previous last node to the new node
    prev->next = node;

    // Connect new node back to previous node
    node->prev = prev;

    // Connect new node to the right dummy node
    node->next = right;

    // Connect right dummy node back to new node
    right->prev = node;
}

public :

 LRUCache(int capacity)
{
    // Store the maximum capacity
    cap = capacity;

    // Initially, the hash map is empty
    cache.clear();

    // Create two dummy nodes
    left = new Node(0, 0);
    right = new Node(0, 0);

    // Connect the two dummy nodes
    left->next = right;
    right->prev = left;
}
    
    int get(int key)
{
    // Check whether the key exists in the hash map
    if(cache.find(key) != cache.end())
    {
        // Get the address of the corresponding node
        Node* node = cache[key];

        // Remove the node from its current position
        remove(node);

        // Insert it at the end (most recently used)
        insert(node);

        // Return the stored value
        return node->val;
    }

    // Key does not exist
    return -1;
}
    void put(int key, int value)
{
    // Check whether the key already exists
    if(cache.find(key) != cache.end())
    {
        // Remove its old node from the linked list
        remove(cache[key]);
    }

    // Create a new node with the given key and value
    Node* newNode = new Node(key, value);

    // Store the node's address in the hash map
    cache[key] = newNode;

    // Insert the new node at the end (MRU position)
    insert(newNode);

    // Check whether cache size exceeds capacity
    if(cache.size() > cap)
    {
        // First actual node is the LRU node
        Node* lru = left->next;

        // Remove the LRU node from the linked list
        remove(lru);

        // Remove its key from the hash map
        cache.erase(lru->key);

        // Free the node's dynamically allocated memory
        delete lru;
    }
}

};
