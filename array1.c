#include <stdio.h>

int main() {
    int numbers[7];
    int i;
    int sum = 0;
    float average;

    for(i = 0; i < 7; i++) {
        printf("Enter the value for element %d: ", i);
        scanf("%d", &numbers[i]);
        sum = sum + numbers[i];
    }

    average = (float)sum / 7;
    printf("the sum of the entered numbers = %d\n", sum);
    printf("the average of the entered numbers = %.2f", average);

    return 0;
}

