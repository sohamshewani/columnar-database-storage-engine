#include <stdio.h>
#include <stdlib.h>
#include "dictionary.h"

Dictionary* create_dictionary(void) {
    Dictionary* dict = malloc(sizeof(Dictionary));
    dict->size = 0;
    dict->keys = NULL;
    dict->values = NULL;
    return dict;
}

void destroy_dictionary(Dictionary* dict) {
    free(dict->keys);
    free(dict->values);
    free(dict);
}

void add_to_dictionary(Dictionary* dict, void* key, void* value) {
    dict->keys = realloc(dict->keys, (dict->size + 1) * sizeof(void*));
    dict->values = realloc(dict->values, (dict->size + 1) * sizeof(void*));
    dict->keys[dict->size] = key;
    dict->values[dict->size] = value;
    dict->size++;
}

void* lookup_in_dictionary(Dictionary* dict, void* key) {
    for (int i = 0; i < dict->size; i++) {
        if (dict->keys[i] == key) {
            return dict->values[i];
        }
    }
    return NULL;
}
