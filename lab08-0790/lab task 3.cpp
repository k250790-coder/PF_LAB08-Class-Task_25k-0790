#include <stdio.h>
int main() {
    int rows = 5;
    int columns = 5;
    char seating[5][5];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if ((i + j) % 2 == 0) {
                seating[i][j] = 'x'; 
            } else {
                seating[i][j] = 'o'; 
            }
        }
    }
    printf("Classroom Seating Chart:\n");
    printf("=========================\n");
    printf("(x = Student, o = Empty)\n\n");
    int students = 0;
    int empty = 0;
    for (int i = 0; i < rows; i++) {
        printf("Row %d ", i + 1);
        for (int j = 0; j < columns; j++) {
            printf("%c ", seating[i][j]);
            if (seating[i][j] == 'x') {
                students++;
            } else {
                empty++;
            }
        }
        printf("\n");
    }
    int totalDesks = rows * columns;
    printf("\nSummary:\n");
    printf("Students seated: %d\n", students);
    printf("Empty desks: %d\n", empty);
    printf("Total desks: %d\n", totalDesks);
    return 0;
}

