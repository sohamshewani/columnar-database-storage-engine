#ifndef DICTIONARY_H
#define DICTIONARY_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

// Define a dictionary structure
typedef struct Dictionary {
    int size;
    void** keys;
    void** values;
} Dictionary;

// Dictionary Operations
Dictionary* create_dictionary(void);
void destroy_dictionary(Dictionary* dict);
void add_to_dictionary(Dictionary* dict, void* key, void* value);
void* lookup_in_dictionary(Dictionary* dict, void* key);

#endif // DICTIONARY_H
