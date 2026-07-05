#include <stdio.h>
#include <stdlib.h>
#include "lru_cache.h"

static int hashFunc(int key) {
    return key % 100;
}

static Node* createNode(int key, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->key = key;
    newNode->value = value;
    newNode->prev = newNode->next = NULL;
    return newNode;
}

static void moveToHead(LRUCache *cache, Node *node) {
    if (cache->head == node) return;

    if (node->prev) node->prev->next = node->next;
    if (node->next) node->next->prev = node->prev;

    if (cache->tail == node) cache->tail = node->prev;

    node->next = cache->head;
    node->prev = NULL;

    if (cache->head) cache->head->prev = node;
    cache->head = node;

    if (cache->tail == NULL) cache->tail = node;
}

static void removeTail(LRUCache *cache) {
    if (!cache->tail) return;

    Node* node = cache->tail;
    int hashIndex = hashFunc(node->key);
    cache->hashTable[hashIndex] = NULL;

    if (node->prev)
        node->prev->next = NULL;
    else
        cache->head = NULL;

    cache->tail = node->prev;
    free(node);
    cache->size--;
}

LRUCache* createCache(int capacity) {
    LRUCache* cache = (LRUCache*)malloc(sizeof(LRUCache));
    cache->capacity = capacity;
    cache->size = 0;
    cache->head = cache->tail = NULL;

    for (int i = 0; i < 100; i++)
        cache->hashTable[i] = NULL;

    return cache;
}

int get(LRUCache *cache, int key) {
    int hashIndex = hashFunc(key);
    Node* node = cache->hashTable[hashIndex];
    if (node == NULL) return -1;

    moveToHead(cache, node);
    return node->value;
}

void put(LRUCache *cache, int key, int value) {
    int hashIndex = hashFunc(key);
    Node* node = cache->hashTable[hashIndex];

    if (node) {
        node->value = value;
        moveToHead(cache, node);
    } else {
        Node* newNode = createNode(key, value);
        cache->hashTable[hashIndex] = newNode;

        newNode->next = cache->head;
        if (cache->head) cache->head->prev = newNode;
        cache->head = newNode;

        if (!cache->tail) cache->tail = newNode;

        cache->size++;

        if (cache->size > cache->capacity)
            removeTail(cache);
    }
}

void freeCache(LRUCache *cache) {
    Node* current = cache->head;
    while (current) {
        Node* next = current->next;
        free(current);
        current = next;
    }
    free(cache);
}
