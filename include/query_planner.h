#ifndef QUERY_PLANNER_H
#define QUERY_PLANNER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Query Planner Operations
int plan_query(Column* col, void* query);
void execute_query(Column* col, int plan);

#endif // QUERY_PLANNER_H
