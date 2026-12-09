#include <stdio.h>
int add(int a, int b) {
return a + b;
}
int main() {
int sum = add(15, 25);
printf("Sum = %d\n", sum);
return 0;
}