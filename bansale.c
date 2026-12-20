#include <stdio.h>
int main() {
    float lapTime[10];
    float total = 0;
    float average;
    float highest, lowest;
    float target = 60;
    int count = 0;
    int i;

    printf("====================================\n");
    printf("   SWIMMING COACH LAP TIME ANALYZER\n");
    printf("====================================\n\n");

    for (i = 0; i < 10; i++) {
        printf("Enter lap time of swimmer %d: ", i + 1);
        scanf("%f", &lapTime[i]);

        total = total + lapTime[i];

        if (i == 0) {
            highest = lapTime[i];
            lowest = lapTime[i];
        } else {
            if (lapTime[i] > highest) {
                highest = lapTime[i];
            }

            if (lapTime[i] < lowest) {
                lowest = lapTime[i];
            }
        }

        if (lapTime[i] <= target) {
            count++;
        } else {
            count = count;
        }
    }

    average = total / 10;

    printf("\n========== LAP TIME RESULTS ==========\n");

    for (i = 0; i < 10; i++) {
        printf("Swimmer %d: %.2f seconds\n",
               i + 1, lapTime[i]);
    }

    printf("\nTotal Lap Time: %.2f seconds\n", total);
    printf("Average Lap Time: %.2f seconds\n", average);
    printf("Highest Lap Time: %.2f seconds\n", highest);
    printf("Lowest Lap Time: %.2f seconds\n", lowest);

    printf("Swimmers who completed a lap in 60 seconds or less: %d\n",
           count);

    printf("======================================\n");

    return 0;
}