#include <stdio.h>
#include <math.h>
#include <string.h>

void print_business_card(void);
void calculator(void);
void calculate_circle_and_distance(void);
void verify_integer_division(void);
void calculate_heron_formula(void);
void full_name_input(void);

int main(void)
{   
    print_business_card();
    calculator();
    calculate_circle_and_distance();
    verify_integer_division();
    calculate_heron_formula();
    full_name_input();


    return 0;
}

void print_business_card(void)
{
    printf("1.1 CONSOLE BUSINESS CARD\n\n");

    printf("---------------------------------------------------------------\n");
    printf("| %-12s | %-44s |\n", "NAME", "Wojciech Szymanski");
    printf("| %-12s | %-44s |\n", "UNIVERSITY", "Wroclaw University of Science and Technology");
    printf("| %-12s | %-44s |\n", "COURSE", "Electronic and Computer Engineering");
    printf("| %-12s | %-44s |\n", "STUDENT ID", "299004");
    printf("| %-12s | %-44s |\n", "CITY", "Wroclaw");
    printf("---------------------------------------------------------------\n");
}

void calculator(void)
{
    printf("\n\n1.2 CALCULATOR WITH KEYBOARD INPUT\n\n");
    double num1, num2;

    printf("Enter two numbers (separated by a space): ");

    if (scanf("%lf %lf", &num1, &num2) != 2) {
        printf("Invalid input.\n");
        return;
    }

    printf("Sum: %.2f\n", num1 + num2);
    printf("Difference: %.2f\n", num1 - num2);
    printf("Product: %.2f\n", num1 * num2);

    if (num2 != 0.0) {
        printf("Quotient: %.2f\n", num1 / num2);
    } else {
        printf("Division unavailable: denominator is zero.\n");
    }

    return;
}

void calculate_circle_and_distance(void)
{
    printf("\n\n1.3 CIRCLE AND DISTANCE\n\n");

    const double pi = acos(-1.0); // I used this because arccos(-1.0) = pi 
    double radius;

    printf("Enter circle radius: ");

    if (scanf("%lf", &radius) != 1 || radius <= 0) {
        printf("Invalid radius\n");
        return;
    }

    double circumference = 2 * pi * radius;
    double area = pi * radius * radius;

    printf("Circumference: %.2f\n", circumference);
    printf("Area: %.2f\n", area);

    double x1, y1, x2, y2;

    printf("Enter x1 y1 x2 y2: ");

    if (scanf("%lf %lf %lf %lf",
              &x1, &y1, &x2, &y2) != 4) {
        printf("Invalid coordinates\n");
        return;
    }

    double distance = sqrt(
        (x2 - x1) * (x2 - x1) +
        (y2 - y1) * (y2 - y1)
    );

    printf("Distance: %.2f\n", distance);
}

void verify_integer_division(void)
{
    int a, b;

    printf("\n\n1.4 VERIFY INPUT AND INTEGER DIVISION\n\n");
    printf("Enter two integers (separated by space): ");

    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return;
    }

    if (b == 0) {
        printf("Division by zero is not allowed.\n");
        return;
    }

    printf("Integer division: %d\n", a / b);
    printf("Floating-point division: %.2f\n\n", (double)a / b);
    printf("INPUT TEST TABLE\n");
    printf("---------------------------------------------------------------\n");
    printf("| %-12s | %-18s | %-24s |\n", "Input", "Integer division", "Floating-point division");
    printf("---------------------------------------------------------------\n");
    printf("| %-12s | %-18s | %-24s |\n", "9 4", "2", "2.25");
    printf("| %-12s | %-18s | %-24s |\n", "10 3", "3", "3.33");
    printf("| %-12s | %-18s | %-24s |\n", "-9 4", "-2", "-2.25");
    printf("| %-12s | %-18s | %-24s |\n", "5 0", "Division by zero", "Not calculated");
    printf("| %-12s | %-18s | %-24s |\n", "abc 4", "Invalid input", "Not calculated");

    printf("---------------------------------------------------------------\n");
}

void calculate_heron_formula(void)
{
    printf("\n\n1.5 HERON FORMULA\n\n");

    double a, b, c;

    printf("Enter three triangle sides (separated by space): ");

    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 ||
        !isfinite(a) || !isfinite(b) || !isfinite(c) ||
        a <= 0 || b <= 0 || c <= 0) {
        printf("Invalid input\n");
        return;
    }

    if (a + b <= c || a + c <= b || b + c <= a) {
        printf("Cannot construct a triangle.\n");
        return;
    }

    double semiperimeter = (a + b + c) / 2.0;

    double area = sqrt(
        semiperimeter *
        (semiperimeter - a) *
        (semiperimeter - b) *
        (semiperimeter - c)
    );

    printf("Area: %.2f\n", area);
}

void full_name_input(void) {
    printf("\n\n1.6 FULL NAME INPUT\n\n");
    printf("Enter your full name: ");
    char name[50];
    getchar();
    if (fgets(name, sizeof name, stdin) == NULL) {
        printf("Invalid input\n");
        return;
    }
    name[strcspn(name, "\n")] = '\0';
    printf("Full name: %s\n", name);
}