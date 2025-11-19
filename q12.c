#include <stdio.h>

int main() {
    int n, i;
    

    printf("Enter the number of scores: ");
    scanf("%d", &n);

    
    if (n <= 0) {
        printf("Invalid number of scores.\n");
        return 1;
    }

    int scores[n];

       printf("Enter %d scores:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    
    int max = scores[0];
    int min = scores[0];

    
    for (i = 1; i < n; i++) {
        if (scores[i] > max)
            max = scores[i];
        if (scores[i] < min)
            min = scores[i];
    }


    printf("\n--- Score Analysis ---\n");
    printf("Maximum Score: %d\n", max);
    printf("Minimum Score: %d\n", min);

   
    printf("\nRanking Analysis:\n");
    printf("Highest performer scored: %d\n", max);
    printf("Lowest performer scored: %d\n", min);

    return 0;
}
