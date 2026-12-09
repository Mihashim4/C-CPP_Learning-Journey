#include <stdio.h>
int binarySearch(int arr[], int low, int high, int target) {
if (low > high)
return -1;

int mid = low + (high - low) / 2;
if (arr[mid] == target){
return mid;
}
else if (arr[mid] > target){
return binarySearch(arr, low, mid - 1, target);
}
else{
return binarySearch(arr, mid + 1, high, target);
}
}
int main() {
int arr[] = {5, 12, 23, 38, 47, 59, 71};
int n = sizeof(arr) / sizeof(arr[0]);
int target = 47;
int idx = binarySearch(arr, 0, n - 1, target);
if (idx != -1){
printf("Element %d found at index %d.\n", target, idx);
}
else{
printf("Element %d not found.\n", target);
}
return 0;
}