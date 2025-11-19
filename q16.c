#include <stdio.h>

int main() {
    int arr[100], n, pos, element;
    
    
    printf("Enter number of elements in array: ");
    scanf("%d", &n);
    
   
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    
    int choice;
    printf("\n\nChoose insertion position:\n");
    printf("1. Front\n2. Middle\n3. End\nEnter your choice: ");
    scanf("%d", &choice);

    
    printf("Enter the element to insert: ");
    scanf("%d", &element);

    switch (choice) {
        case 1:
            pos = 0;  
            break;
        case 2:
            pos = n / 2;  
            break;
        case 3:
            pos = n;  
            break;
        default:
            printf("Invalid choice!\n");
            return 1;
    }
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    
    arr[pos] = element;
    n++;


    printf("\nArray after insertion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
