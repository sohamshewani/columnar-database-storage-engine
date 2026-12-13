#include <stdio.h>
#include <stdlib.h>
#include "columnar.h"
#include "dictionary.h"
#include "column_store.h"
#include "query_planner.h"
#include "transaction_manager.h"

int main() {
    Column* col = create_column();
    Dictionary* dict = create_dictionary();

    // Populate the column and dictionary
    append_to_column(col, (void*)1);
    append_to_column(col, (void*)2);
    append_to_column(col, (void*)3);
    add_to_dictionary(dict, (void*)1, (void*)"one");
    add_to_dictionary(dict, (void*)2, (void*)"two");
    add_to_dictionary(dict, (void*)3, (void*)"three");

    // Plan and execute a query
    int plan = plan_query(col, (void*)"query");
    execute_query(col, plan);

    // Clean up
    destroy_column(col);
    destroy_dictionary(dict);
    return 0;
}
