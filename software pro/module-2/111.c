#include <stdio.h>

int main() {
    int choice;
    float area, base, height, length, width, radius;

    // Display menu
    printf("------ Area Calculator ------\n");
    printf("1. Area of Triangle\n");
    printf("2. Area of Rectangle\n");
    printf("3. Area of Circle\n");
    printf("-----------------------------\n");

    // Take user choice
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    // Using if statements to calculate based on choice
    if(choice == 1) {
        // Triangle: (1/2) * base * height
        printf("Enter base and height of the triangle: ");
        scanf("%f %f", &base, &height);
        area = 0.5 * base * height;
        printf("Area of Triangle = %.2f\n", area);
    }
    if(choice == 2) {
        // Rectangle: length * width
        printf("Enter length and width of the rectangle: ");
        scanf("%f %f", &length, &width);
        area = length * width;
        printf("Area of Rectangle = %.2f\n", area);
    }
    if(choice == 3) {
        // Circle: π * radius^2
        printf("Enter radius of the circle: ");
        scanf("%f", &radius);
        area = 3.1416 * radius * radius;
        printf("Area of Circle = %.2f\n", area);
    }
    if(choice < 1 || choice > 3) {
        printf("Invalid choice! Please select between 1 and 3.\n");
    }

    return 0;
}
