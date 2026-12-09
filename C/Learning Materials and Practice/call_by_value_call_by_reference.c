#include <stdio.h>
void byValue(int x) { x = 50; }
void byReference(int *x) { *x = 50; }
int main() {
int a = 10, b = 10;
byValue(a);
// a remains 10
byReference(&b); // b becomes 50
printf("a = %d, b = %d\n", a, b);
return 0;
}