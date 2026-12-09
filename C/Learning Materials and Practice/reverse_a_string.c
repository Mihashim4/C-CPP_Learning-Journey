#include <stdio.h>
#include <string.h>
int main() {
char str[100], temp;
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
str[strcspn(str, "\n")] = '\0';
int left = 0, right = strlen(str) - 1;
while (left < right) {
temp = str[left];
str[left] = str[right];
str[right] = temp;
left++;
right--;
}
printf("Reversed string: %s\n", str);
return 0;
}