// Input three sides of a triangle. First check whether a valid triangle can be formed. If valid, determine whether it is equilateral, isosceles, or scalene.
#include <stdio.h>
int main() {
    float a,b,c;
    printf("Enter three sides of a triangle: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a+b+c<=180) {
        printf("The triangle is valid.\n");
        if (a==b && b==c)
            printf("The triangle is equilateral.\n");
        else if (a==b || b==c || a==c)
            printf("The triangle is isosceles.\n");
        else
            printf("The triangle is scalene.\n");
    } else {
        printf("The triangle is not valid.\n");
    }
    return 0;
}