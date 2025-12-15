#include <stdio.h>

int main() {
    int seats[10][4] = {0};  
    int row, col;
    int fullRows = 0;
    char choice;

    printf("=== Airline Seat Reservation System ===\n");


    do {
        printf("\nEnter seat to reserve (Row 1–10, Seat 1–4): ");
        scanf("%d %d", &row, &col);

    
        if (row < 1 || row > 10 || col < 1 || col > 4) {
            printf("Invalid seat position! Try again.\n");
        } else if (seats[row - 1][col - 1] == 1) {
            printf("Seat already reserved! Choose another.\n");
        } else {
            seats[row - 1][col - 1] = 1;
            printf("Seat reserved successfully (Row %d, Seat %d).\n", row, col);
        }

        printf("Do you want to reserve another seat? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');


    printf("\n=== Seat Map (0 = Available, 1 = Reserved) ===\n");
    printf("        Seats\n");
    printf("       1  2  3  4\n");
    printf("----------------------\n");
    for (int i = 0; i < 10; i++) {
        printf("Row %2d: ", i + 1);
        for (int j = 0; j < 4; j++) {
            printf("%d  ", seats[i][j]);
        }
        printf("\n");
    }

    
    for (int i = 0; i < 10; i++) {
        int booked = 1;
        for (int j = 0; j < 4; j++) {
            if (seats[i][j] == 0) {
                booked = 0;
                break;
            }
        }
        if (booked)
            fullRows++;
    }

    printf("\nTotal fully booked rows: %d\n", fullRows);

    printf("\n=== End of Seat Summary ===\n");

    return 0;
}
