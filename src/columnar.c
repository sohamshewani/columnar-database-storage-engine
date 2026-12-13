#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "columnar.h"
#include "dictionary.h"
#include "column_store.h"
#include "query_planner.h"
#include "transaction_manager.h"

Column* create_column(void) {
    Column* col = malloc(sizeof(Column));
    col->type = INT;
    col->size = 0;
    col->data = NULL;
    return col;
}

void destroy_column(Column* col) {
    free(col->data);
    free(col);
}

void append_to_column(Column* col, void* value) {
    col->data = realloc(col->data, (col->size + 1) * sizeof(void*));
    col->data[col->size++] = value;
}

void* get_value_from_column(Column* col, int index) {
    if (index >= col->size) {
        return NULL;
    }
    return col->data[index];
}
