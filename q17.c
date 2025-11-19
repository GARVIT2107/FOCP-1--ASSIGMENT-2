#include <stdio.h>

int main() {
    int arr[100], n, pos, choice, i;

  
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

   
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }


    printf("\nOriginal Array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

  
    printf("\n\nChoose deletion position:\n");
    printf("1. Delete from Front\n");
    printf("2. Delete from Middle\n");
    printf("3. Delete from End\n");
    printf("Enter your choice (1/2/3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            pos = 0;
            break;

        case 2: 
            printf("Enter the position (1 to %d): ", n);
            scanf("%d", &pos);
            pos -= 1; 
            if (pos < 0 || pos >= n) {
                printf("Invalid position!\n");
                return 0;
            }
            break;

        case 3: 
            pos = n - 1;
            break;

        default:
            printf("Invalid choice!\n");
            return 0;
    }

    
    for (i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--; 

    
    printf("\nArray after deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
