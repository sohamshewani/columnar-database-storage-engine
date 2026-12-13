#ifndef COLUMN_STORE_H
#define COLUMN_STORE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Column Operations
Column* create_column(void);
void destroy_column(Column* col);
void append_to_column(Column* col, void* value);
void* get_value_from_column(Column* col, int index);

#endif // COLUMN_STORE_H
