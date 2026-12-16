#include <stdio.h>

int main() {
    int books[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    printf("LIBRARY BOOK BORROWING ANALYSIS\n\n");

    
    for (int i = 0; i < 10; i++) {
        printf("Enter books borrowed by student %d: ", i + 1);
        scanf("%d", &books[i]);

        total += books[i];

        if (books[i] >= 5) {
            count++;
        }
    
    }
    highest = books[0];
    lowest = books[0];

    for (int i = 1; i < 10; i++) {
        if (books[i] > highest) {
            highest = books[i];
        }

        if (books[i] < lowest) {
            lowest = books[i];
        }
    }

    average = total / 10.0;

    printf("\n--- RESULTS ---\n");

    printf("Books borrowed by 10 students:\n");

    for (int i = 0; i < 10; i++) {
        printf("Student %d: %d books\n", i + 1, books[i]);
    }

    printf("\nTotal books borrowed: %d\n", total);
    printf("Average: %.2f\n", average);
    printf("Highest: %d\n", highest);
    printf("Lowest: %d\n", lowest);
    printf("Students who borrowed 5 books or more: %d\n", count);

    return 0;
 }
