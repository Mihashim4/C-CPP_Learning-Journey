#include <stdio.h>
void swap(int *a, int *b) {
int temp = *a;
*a = *b;
*b = temp;
}
int main() {
int x = 12, y = 45;
swap(&x, &y);
printf("After swap: x = %d, y = %d\n", x, y);
return 0;
}