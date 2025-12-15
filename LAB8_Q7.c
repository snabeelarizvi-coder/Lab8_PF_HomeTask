#include <stdio.h>

int main() {
    int data[3][3], key[3][3], encrypted[3][3];
    int i, j;
    int maxVal = -9999;
    int maxRow = 0, maxCol = 0;

    
    printf("Enter values for the 3x3 Data Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Data[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &data[i][j]);
        }
    }


    printf("\nEnter values for the 3x3 Key Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Key[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &key[i][j]);
        }
    }

    
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            encrypted[i][j] = (data[i][j] * key[i][j]) + (i + j);

            
            if (encrypted[i][j] > maxVal) {
                maxVal = encrypted[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    
    printf("\n=== Encrypted Matrix ===\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%5d ", encrypted[i][j]);
        }
        printf("\n");
    }


    printf("\nMaximum Encrypted Value: %d at cell position (%d, %d)\n",
           maxVal, maxRow + 1, maxCol + 1);

    return 0;
}

