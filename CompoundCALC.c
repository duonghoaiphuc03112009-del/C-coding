#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdbool.h>
int main(){
    // COMPOUND INTEREST CALCULATOR
    double principle = 0;
    double rate = 0.0;
    int year = 0;
    int timesCompounded = 0; 
    double total = 0.0;
    printf("COMPOUND INTEREST CALCULATOR\n");
    printf("Enter the principle (P): ");
    scanf("%lf", &principle);

    printf("Enter the interest rate % (r): ");
    scanf(" %lf", &rate);
    rate = rate / 100;

    printf("Enter the number of years (t): ");
    scanf("%d", &year);

    printf("Enter the number of times compounded per year (n): ");
    scanf("%d", &timesCompounded);

    total = principle * (pow((1 + (rate / timesCompounded)), year * timesCompounded));
    printf("After %d years, the total will be %.2lf", year, total);

    return 0;
}