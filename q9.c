#include <stdio.h>

int main() {
    int scores[100];  
    int n, i, found = 0;

       printf("Enter the number of scores: ");
    scanf("%d", &n);

   
    printf("Enter %d scores:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

   
    for (i = 0; i < n; i++) {
        if (scores[i] == 99) {
            found = 1;
            break;  
        }
    }

 
    if (found)
        printf("The first occurrence of score 99 is at position %d (index %d).\n", i + 1, i);
    else
        printf("Score 99 was not found in the list.\n");

    return 0;
}
