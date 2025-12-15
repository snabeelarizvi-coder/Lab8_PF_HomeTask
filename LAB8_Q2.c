#include <stdio.h>

int main() {
    int sudoku[3][3];
    int i, j, valid = 1; 

    printf("Enter numbers for a 3x3 Sudoku grid (use 0 for empty cells if any):\n");

    
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Enter value for cell (%d,%d): ", i + 1, j + 1);
            scanf("%d", &sudoku[i][j]);

            
            if (sudoku[i][j] < 1 || sudoku[i][j] > 9) {
                valid = 0;
            }
        }
    }


    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            for (int x = 0; x < 3; x++) {
                for (int y = 0; y < 3; y++) {
                    if ((i != x || j != y) && sudoku[i][j] == sudoku[x][y]) {
                        valid = 0;
                    }
                }
            }
        }
    }

    
    printf("\nEntered Sudoku Grid:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", sudoku[i][j]);
        }
        printf("\n");
    }

    
    if (valid)
        printf("\n? Valid Grid\n");
    else
        printf("\n? Invalid Grid\n");

    return 0;
}
