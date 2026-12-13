#ifndef COLUMNAR_H
#define COLUMNAR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

// Define data types for storage
enum DataType { INT, FLOAT, STRING };

// Define a generic column structure
typedef struct Column {
    enum DataType type;
    int size;
    void* data;
} Column;

// Dictionary Manager
Column* create_dictionary(void);
void destroy_dictionary(Column* dict);
void add_to_dictionary(Column* dict, void* value);
void* lookup_in_dictionary(Column* dict, void* value);

// Column Store
Column* create_column(void);
void destroy_column(Column* col);
void append_to_column(Column* col, void* value);
void* get_value_from_column(Column* col, int index);

// Query Planner
int plan_query(Column* col, void* query);
void execute_query(Column* col, int plan);

// Transaction Manager
void begin_transaction(void);
void commit_transaction(void);
void rollback_transaction(void);

#endif // COLUMNAR_H
