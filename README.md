📁 File Names & Functionalities
1. main.c

Contains the menu-driven user interface

Handles input/output

Calls all LRU Cache and utility functions

2. lru_cache.c

Implements the core LRU Cache logic

Functions:

createCache

put

get

Internal linked list operations

Auto-eviction (removal of LRU node)

freeCache

3. lru_cache.h

Header file for core LRU cache structure and function declarations

Contains:

Node struct

LRUCache struct

Function prototypes

4. lru_utils.c

Contains extra utility functions:

display — Prints cache from MRU → LRU

exists — Checks if a key exists + prints position & value

5. lru_utils.h

Header file declaring:

display

exists

🛠️ Compilation Command

Compile all files together:

gcc main.c lru_cache.c lru_utils.c -o lru


Run the program:

./lru