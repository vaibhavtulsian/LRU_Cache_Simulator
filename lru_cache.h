#ifndef LRU_CACHE_H
#define LRU_CACHE_H

typedef struct Node {
    int key;
    int value;
    struct Node *prev, *next;
} Node;

typedef struct {
    Node *head, *tail;
    int size;
    int capacity;
    Node *hashTable[100];
} LRUCache;

LRUCache* createCache(int capacity);
int get(LRUCache *cache, int key);
void put(LRUCache *cache, int key, int value);
void freeCache(LRUCache *cache);

#endif
