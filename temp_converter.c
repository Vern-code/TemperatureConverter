#include <stdio.h>

// Added by Usman to practice Git workflow on second project

int main(void) {
    double celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &celsius) == 1) {
        fahrenheit = (celsius * 9/5) + 32;
        printf("%.2lf Celsius = %.2lf Fahrenheit\n", celsius, fahrenheit);
    } else {
        printf("Invalid input.\n");
    }

    return 0;
}
