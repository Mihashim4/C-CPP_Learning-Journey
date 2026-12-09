#include <stdlib.h>
void examples() {
// 1. Memory Leak
int *leak = (int *)malloc(sizeof(int) * 10);
leak = NULL; // Original heap block is lost without calling free()
// 2. Dangling Pointer
int *ptr = (int *)malloc(sizeof(int));
*ptr = 42;
free(ptr); // Memory is freed, but ptr still holds the old address
ptr = NULL; // Best practice: nullify pointer to prevent dangling access
}