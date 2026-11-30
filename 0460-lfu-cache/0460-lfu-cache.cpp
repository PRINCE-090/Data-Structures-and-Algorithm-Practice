class Node{
    public:
    int key,value,cnt;
    Node *next;
    Node *prev;

    Node(int key,int value){
        this->key = key;
        this->value = value;
        cnt = 1;
        next = NULL;
        prev = NULL;
    }
};
class List{
    public:
    int size;
    Node *head;
    Node *tail;
    List(){
        head = new Node(0,0);
        tail = new Node(0,0);

        head->next = tail;
        tail->prev = head;
        size = 0;
    }
    void addFront(Node *node){
        Node *temp = head->next;

        node->next = temp;
        node->prev = head;

        head->next = node;
        temp->prev = node;
        size++;
    }
    void removeNode(Node *node){
        Node *prevNode = node->prev;
        Node *nextNode = node->next;

        prevNode->next = nextNode;
        nextNode->prev = prevNode;

        size--;
    }
    Node *removeTail(){
        if(size == 0) return NULL;

        Node *node = tail->prev;
        removeNode(node);
        return node;
    }
};
class LFUCache{
    map<int,Node*>keyNode;
    map<int,List*>freqListMap;

    int maxSize;
    int curSize;
    int minFreq;

    public:
    LFUCache(int capacity){
        maxSize = capacity;
        curSize = 0;
        minFreq = 0;
    }
    void updateFreqListMap(Node *node){
        keyNode.erase(node->key);

        int freq = node->cnt;
        freqListMap[freq]->removeNode(node);

        if(freq == minFreq && freqListMap[freq]->size == 0){
            minFreq++;
        }
        node->cnt++;
        List *newList;

        if(freqListMap.find(node->cnt) == freqListMap.end()){
            newList = new List();
            freqListMap[node->cnt] = newList;
        }
        else{
            newList = freqListMap[node->cnt];
        }
        newList->addFront(node);
        keyNode[node->key] = node;
    }
    int get(int key){
        if(keyNode.find(key) == keyNode.end()){
            return -1;
        }
        Node *node = keyNode[key];
        int value = node->value;
        updateFreqListMap(node);

        return value;
    }
    void put(int key,int value){
        if(maxSize == 0) return;

        if(keyNode.find(key)!= keyNode.end()){
            Node *node = keyNode[key];

            node->value = value;
            updateFreqListMap(node);

            return;
        }
        if(curSize == maxSize){
            List *list = freqListMap[minFreq];
            Node *node = list->removeTail();

            keyNode.erase(node->key);
            curSize--;
        }
        curSize++;
        minFreq = 1;
        List *list;
        if(freqListMap.find(1) == freqListMap.end()){
            list = new List();
            freqListMap[1] = list;
        }
        else{
            list = freqListMap[1];
        }
        Node *node = new Node(key , value);
        list->addFront(node);
        keyNode[key] = node;
    }  
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */