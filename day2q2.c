//Write a program to calculate the area and circumference of a circle given its radius.
#include <stdio.h>
int main()
{
    int radius;
    printf("the radius of the circle:");
    scanf("%d",&radius);
    float area=3.14*radius*radius;
    printf("the area of the circle is %.2f",area);
    float circumference=2*3.14*radius;
    printf("\nthe circumference of the circle is %.2f", circumference);
    return 0;
}