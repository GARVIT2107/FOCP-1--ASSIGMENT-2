#include <stdio.h>

int main() {
    int n, i;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (i = 0; i < n; i++) {
        if ((i == 0 || arr[i - 1] <= arr[i]) &&
            (i == n - 1 || arr[i + 1] <= arr[i])) {
            printf("Peak element is %d at index %d\n", arr[i], i);
            break;
        }
    }

    return 0;
}
