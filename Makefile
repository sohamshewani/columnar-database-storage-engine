CC=gcc
CFLAGS=-Wall -g
OBJS=src/columnar.o src/column_store.o src/dictionary.o src/query_planner.o src/transaction_manager.o
EXECUTABLE=columnar_db

all: ${EXECUTABLE}

${EXECUTABLE}: ${OBJS}
	${CC} -o $@ $^ $(CFLAGS)

clean:
	rm -f ${OBJS} ${EXECUTABLE}

test: ${EXECUTABLE}
	./${EXECUTABLE} tests/unit_tests.txt
	./${EXECUTABLE} tests/integration_tests.txt
