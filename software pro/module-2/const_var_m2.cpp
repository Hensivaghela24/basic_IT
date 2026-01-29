#include <stdio.h> // Standard input/output header
#include<conio.h> // console input/output header

#define PI 3.14 // Define constant

void  main() {

    // Variable declarations
    float radius;      // Variable to store the radius of the circle
    float area;        // Variable to store the calculated area

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);  // Reading user input

    // Calculate the area of the circle
    area = PI * radius * radius;

    // Displaying the result
    printf("The area of the circle with radius %f is %f\n", radius, area);
    
}