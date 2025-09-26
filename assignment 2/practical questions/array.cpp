#include <stdio.h>

int main() 
{
    
    int arr[5];
    int i;

    printf("Enter 5 integers for the 1-D array:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);   
    }

    printf("\nElements of the 1-D array are:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);  
    }

    
    int matrix[3][3];
    int row, col, sum = 0;

    printf("\n\nEnter 9 integers for the 3x3 matrix:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            scanf("%d", &matrix[row][col]); 
        }
    }

    printf("\nElements of the 3x3 matrix are:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            printf("%d ", matrix[row][col]); 
            sum += matrix[row][col];         
        }
        printf("\n"); 
    }

    printf("\nSum of all elements in the matrix: %d\n", sum);

    return 0;
}

