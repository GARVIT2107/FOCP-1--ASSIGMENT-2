#include <stdio.h>

int main() {
    int n, i, j, count, flag = 0;

    printf("Enter the number of elements in the array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1; 
    }

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1; 
        }
    }

    
    int visited[n];
    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (visited[i] == 1)
            continue;

        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        if (count > 1) {
            printf("%d ", arr[i]);
            flag = 1;
        }
    }

    if (!flag)
        printf("-1");

    printf("\n");
    return 0;
}
