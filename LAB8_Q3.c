#include <stdio.h>

int main() {
    float sales[4][5];            
    float totalSalesman[4] = {0};  
    float totalProduct[5] = {0};   
    int i, j;
    int topSalesman = 0, topProductRow = 0, topProductCol = 0;
    float highestSale = 0;

    printf("Enter sales data (Rs.) for 4 salesmen across 5 products:\n\n");


    for (i = 0; i < 4; i++) {
        printf("Salesman %d:\n", i + 1);
        for (j = 0; j < 5; j++) {
            printf("  Product %d: Rs. ", j + 1);
            scanf("%f", &sales[i][j]);

        
            totalSalesman[i] += sales[i][j];
            totalProduct[j] += sales[i][j];

            
            if (sales[i][j] > highestSale) {
                highestSale = sales[i][j];
                topProductRow = i;
                topProductCol = j;
            }
        }
        printf("\n");
    }

    printf("\n========== SALES DATA TABLE ==========\n");
    printf("Salesman\\Product\tP1\tP2\tP3\tP4\tP5\tTotal\n");
    printf("---------------------------------------------------------\n");

    for (i = 0; i < 4; i++) {
        printf("Salesman %d\t\t", i + 1);
        for (j = 0; j < 5; j++) {
            printf("%.2f\t", sales[i][j]);
        }
        printf("%.2f\n", totalSalesman[i]);
    }

    printf("---------------------------------------------------------\n");
    printf("Total per Product\t");
    for (j = 0; j < 5; j++) {
        printf("%.2f\t", totalProduct[j]);
    }
    printf("\n=====================================\n");

    // Identify salesman with highest single product sale
    printf("\nMost expensive single sale: Rs. %.2f by Salesman %d (Product %d)\n",
           highestSale, topProductRow + 1, topProductCol + 1);

    
    printf("\nSalesman Bonus Summary:\n");
    printf("-----------------------------\n");
    for (i = 0; i < 4; i++) {
        if (totalSalesman[i] > 10000) {
            float bonus = totalSalesman[i] * 0.10;
            printf("Salesman %d: Eligible for 10%% bonus = Rs. %.2f\n", i + 1, bonus);
        } else {
            printf("Salesman %d: No bonus (Total = Rs. %.2f)\n", i + 1, totalSalesman[i]);
        }
    }

    printf("-----------------------------\n");
    printf("End of Sales Report\n");

    return 0;
}
