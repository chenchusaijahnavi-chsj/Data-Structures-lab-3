#include <stdio.h>

int main() {
    int n, i, j;
    int arr[100];
    int isUnique;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Unique elements in the array are:\n");
    for(i = 0; i < n; i++) {
        isUnique = 1;
        for(j = 0; j < n; j++) {
            if(i != j && arr[i] == arr[j]) {
                isUnique = 0;
                break;
            }
        }
        if(isUnique == 1) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
