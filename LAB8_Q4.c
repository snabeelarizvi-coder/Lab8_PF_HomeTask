#include <stdio.h>

int main() {
    float temp[3][3][3];  
    float layerAvg[3] = {0};  
    int x, y, z;
    float total;
    float maxTemp = -9999.0;
    int maxX = 0, maxY = 0, maxZ = 0;

    printf("Enter temperature values for the 3󫢫 greenhouse cube:\n");
    printf("(Each layer represents a different height � z = 1 to 3)\n\n");

    for (z = 0; z < 3; z++) {
        printf("--- Enter values for Layer %d ---\n", z + 1);
        for (x = 0; x < 3; x++) {
            for (y = 0; y < 3; y++) {
                printf("Temperature at (%d,%d,%d): ", x + 1, y + 1, z + 1);
                scanf("%f", &temp[x][y][z]);

                
                if (temp[x][y][z] > maxTemp) {
                    maxTemp = temp[x][y][z];
                    maxX = x;
                    maxY = y;
                    maxZ = z;
                }
            }
        }
        printf("\n");
    }
    for (z = 0; z < 3; z++) {
        total = 0;
        for (x = 0; x < 3; x++) {
            for (y = 0; y < 3; y++) {
                total += temp[x][y][z];
            }
        }
        layerAvg[z] = total / 9.0;  
    }

    
    int hottestLayer = 0;
    for (z = 1; z < 3; z++) {
        if (layerAvg[z] > layerAvg[hottestLayer]) {
            hottestLayer = z;
        }
    }

    
    printf("\n========== Greenhouse Temperature Summary ==========\n");
    for (z = 0; z < 3; z++) {
        printf("Average Temperature of Layer %d: %.2f癈\n", z + 1, layerAvg[z]);
    }

    printf("\nHottest Layer: Layer %d (Average = %.2f癈)\n", hottestLayer + 1, layerAvg[hottestLayer]);
    printf("Maximum Temperature: %.2f癈 at coordinates (x=%d, y=%d, z=%d)\n",
           maxTemp, maxX + 1, maxY + 1, maxZ + 1);
    printf("====================================================\n");

    return 0;
}
