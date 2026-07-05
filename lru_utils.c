#include <stdio.h>
#include "lru_cache.h"
#include "lru_utils.h"

void display(LRUCache *cache) {
    Node* temp = cache->head;
    printf("Cache: ");
    while (temp) {
        printf("[%d:%d] ", temp->key, temp->value);
        temp = temp->next;
    }
    printf("\n");
}

void exists(LRUCache *cache, int key) {
    Node *temp = cache->head;
    int pos = 1;

    while (temp) {
        if (temp->key == key) {
            printf("Key Exists\n");
            printf("Position: %d\n", pos);
            printf("Value: %d\n", temp->value);
            return;
        }
        temp = temp->next;
        pos++;
    }

    printf("Key does not exist.\n");
}
