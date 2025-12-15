#include <stdio.h>

int main() {
    int marks[2][3][3];  // [class][student][subject]
    int classTotal[2][3] = {0}; 
    int i, j, k;

    printf("Enter marks for 2 classes, each with 3 students across 3 subjects:\n\n");

    
    for (i = 0; i < 2; i++) {
        printf("=== Class %d ===\n", i + 1);
        for (j = 0; j < 3; j++) {
            printf("Enter marks for Student %d (3 subjects): ", j + 1);
            for (k = 0; k < 3; k++) {
                scanf("%d", &marks[i][j][k]);
                classTotal[i][j] += marks[i][j][k];
            }
        }
        printf("\n");
    }

    
    int classTopper[2] = {0};  
    int overallTopperClass = 0, overallTopperStudent = 0;
    int highestOverall = 0;

    for (i = 0; i < 2; i++) {
        int highest = classTotal[i][0];
        classTopper[i] = 0;
        for (j = 1; j < 3; j++) {
            if (classTotal[i][j] > highest) {
                highest = classTotal[i][j];
                classTopper[i] = j;
            }
        }

        
        printf("Top Performer of Class %d: Student %d with %d marks\n",
               i + 1, classTopper[i] + 1, classTotal[i][classTopper[i]]);

        
        if (classTotal[i][classTopper[i]] > highestOverall) {
            highestOverall = classTotal[i][classTopper[i]];
            overallTopperClass = i;
            overallTopperStudent = classTopper[i];
        }
    }

    
    printf("\n?? Overall Top Performer: Class %d, Student %d with %d marks\n",
           overallTopperClass + 1, overallTopperStudent + 1, highestOverall);

    return 0;
}

