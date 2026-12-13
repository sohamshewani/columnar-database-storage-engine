#ifndef TRANSACTION_MANAGER_H
#define TRANSACTION_MANAGER_H

#include <stdio.h>
#include <stdlib.h>

// Transaction Manager Operations
void begin_transaction(void);
void commit_transaction(void);
void rollback_transaction(void);

#endif // TRANSACTION_MANAGER_H
