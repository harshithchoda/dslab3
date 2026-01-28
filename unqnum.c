//5. Write a program in C to print all unique elements in an array.
#include <stdio.h>

int main() {
    int n, i, j, count;
    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Unique elements:\n");
    for(i = 0; i < n; i++) {
        count = 0;
        for(j = 0; j < n; j++) {
            if(arr[i] == arr[j] && i != j) {
                count++;
                break;
            }
        }
        if(count == 0) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}