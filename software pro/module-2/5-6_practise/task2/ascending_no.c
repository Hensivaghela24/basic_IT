#include<stdio.h>
#include<conio.h>

void main()
{
	
    int a, b, c;

    // Input three integers
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Compare using nested if and print directly
    if (a <= b) {
        if (b <= c) {
            // a <= b <= c
            printf("%d %d %d\n", a, b, c);
        } else if (a <= c) {
            // a <= c < b
            printf("%d %d %d\n", a, c, b);
        } else {
            // c < a <= b
            printf("%d %d %d\n", c, a, b);
        }
    } else {
        if (a <= c) {
            // b < a <= c
            printf("%d %d %d\n", b, a, c);
        } else if (b <= c) {
            // b <= c < a
            printf("%d %d %d\n", b, c, a);
        } else {
            // c < b < a
            printf("%d %d %d\n", c, b, a);
        }
}

	getch();
}
