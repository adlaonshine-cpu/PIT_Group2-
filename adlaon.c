#include <stdio.h>

int main() {
    int harvest[10];
    int i;
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    printf("FARM HARVEST ANALYSIS\n");

    // Input harvest quantities
    for (i = 0; i < 10; i++) {
        printf("Enter harvest for plot %d (kg): ", i + 1);
        scanf("%d", &harvest[i]);
    }

    // Initialize highest and lowest
    highest = harvest[0];
    lowest = harvest[0];

    // Analyze harvest quantities
    for (i = 0; i < 10; i++) {
        total += harvest[i];

        if (harvest[i] > highest) {
            highest = harvest[i];
        }

        if (harvest[i] < lowest) {
            lowest = harvest[i];
        }

        if (harvest[i] >= 100) {
            count++;
        }
    }

    // Calculate average
    average = total / 10.0;

    // Display results
    printf("\n===== HARVEST ANALYSIS RESULTS =====\n");
    printf("Total Harvest: %d kg\n", total);
    printf("Average Harvest: %.2f kg\n", average);
    printf("Highest Harvest: %d kg\n", highest);
    printf("Lowest Harvest: %d kg\n", lowest);
    printf("Plots with 100 kg or above: %d\n", count);

    return 0;
}
