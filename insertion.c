/*6. Write a program in C to insert an element into an array at a specified
position.*/
#include <stdio.h>

int main() {
    int n, pos, value, i;
    printf("Enter size: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter position (0 to %d): ", n);
    scanf("%d", &pos);
    printf("Enter value: ");
    scanf("%d", &value);

    for(i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    n++;

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}