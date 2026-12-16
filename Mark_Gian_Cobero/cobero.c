#include <stdio.h>

int main() {
    float income[10];
    float total = 0, average;
    float highest, lowest;
    int count = 0;
    int i;

    printf("=== SCHOOL CANTEEN INCOME ANALYSIS ===\n");

    // Input income for 10 days
    for (i = 0; i < 10; i++) {
        printf("Enter income for Day %d: ", i + 1);
        scanf("%f", &income[i]);

        total += income[i];

        // Determine highest and lowest income
        if (i == 0) {
            highest = income[i];
            lowest = income[i];
        } else {
            if (income[i] > highest) {
                highest = income[i];
            }

            if (income[i] < lowest) {
                lowest = income[i];
            }
        }

        // Count days with income of 2000 or above
        if (income[i] >= 2000) {
            count++;
        } else {
            count = count;
        }
    }

    // Calculate average
    average = total / 10;

    // Display results
    printf("===== INCOME REPORT =====\n");

    printf("Daily Income:\n");
    for (i = 0; i < 10; i++) {
        printf("Day %d: PHP %.2f\n", i + 1, income[i]);
    }

    printf("Total Income: PHP %.2f\n", total);
    printf("Average Income: PHP %.2f\n", average);
    printf("Highest Income: PHP %.2f\n", highest);
    printf("Lowest Income: PHP %.2f\n", lowest);
    printf("Days with income of PHP 2000 or above: %d\n", count);

    return 0;
}