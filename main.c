#include <stdio.h>

int main() {
    double num1, num2, num3;

    printf("=== Find Largest Among Three Numbers ===\n\n");

    printf("Enter First  Number: ");
    scanf("%lf", &num1);

    printf("Enter Second Number: ");
    scanf("%lf", &num2);

    printf("Enter Third  Number: ");
    scanf("%lf", &num3);

    printf("\n=== Result ===\n");

    // Check largest using if-else ladder
    if (num1 >= num2 && num1 >= num3) {
        printf("Largest Number is: %.2lf\n", num1);
    } else if (num2 >= num1 && num2 >= num3) {
        printf("Largest Number is: %.2lf\n", num2);
    } else {
        printf("Largest Number is: %.2lf\n", num3);
    }

    return 0;
}
