#include <stdio.h>
#include <stdlib.h>
#include "lru_cache.h"
#include "lru_utils.h"

int main() {
    int capacity, n, key, value, choice;

    printf("Enter LRU Cache Capacity: ");
    scanf("%d", &capacity);

    LRUCache *cache = createCache(capacity);

    printf("Enter number of nodes to insert initially: ");
    scanf("%d", &n);

    printf("Enter %d key-value pairs:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Key %d: ", i + 1);
        scanf("%d", &key);
        printf("Value %d: ", i + 1);
        scanf("%d", &value);
        put(cache, key, value);
    }

    printf("Initial Cache State:\n");
    display(cache);

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Insert/Update a Node (PUT)\n");
        printf("2. Get Value of a Key\n");
        printf("3. Check if Key Exists\n");
        printf("4. Display Cache\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter key to insert/update: ");
            scanf("%d", &key);
            printf("Enter value: ");
            scanf("%d", &value);
            put(cache, key, value);
            printf("Updated Cache:\n");
            display(cache);
            break;

        case 2:
            printf("Enter key to get value: ");
            scanf("%d", &key);
            value = get(cache, key);
            if (value == -1)
                printf("Key not found.\n");
            else
                printf("Value = %d\n", value);
            break;

        case 3:
            printf("Enter key to check: ");
            scanf("%d", &key);
            exists(cache, key);
            break;

        case 4:
            display(cache);
            break;

        case 5:
            freeCache(cache);
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
