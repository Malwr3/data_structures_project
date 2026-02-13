#include <stdio.h>

int main() {
// 1. Declare and Initialize
int arr[] = {10, 20, 30, 40, 50};
int size = sizeof(arr) / sizeof(arr[0]); 

// 2. Traversal (Display)
for (int i = 0; i < size; i++) 
{
    printf("Index %d: %d\n", i, arr[i]);
}
    return 0;
}
