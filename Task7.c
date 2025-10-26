#include <stdio.h>

int main() {
    
    int rows = 5;
    int i, j, k;
    char current_char;

    printf("--- THREE PYRAMIDS PATTERN ---\n\n");


    for (i = 1; i <= rows; i++) {
        
        
        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }

        for (k = 1; k <= 2 * i - 1; k++) {
            printf("* ");
        }

        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }
        
        printf(" "); 

       
        printf("| ");

        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }
        
        for (k = 1; k <= 2 * i - 1; k++) {
            printf("%d ", k);
        }

        for (j = 1; j <= rows - i; j++) {
            printf("  "); 
        }
        
        printf(" ");

        

        printf("| ");

        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }
        
        current_char = 'A';
        
        for (k = 1; k <= 2 * i - 1; k++) {
            printf("%c ", current_char);
            current_char++;
        }
        
        printf("\n");
    }

    printf("\n");

    return 0;
}

