//Write a program to calculate the area and perimeter of a rectangle given its length and breadth.
#include <stdio.h>
int main()
{
    int length;
    int breath;
    printf("the length and breath");
    scanf("%d%d",&length,&breath);
    int area=length*breath;
    printf("the area of the rectangle is %d",area);
    int perimeter=2*(length+breath);
    printf("\nthe perimeter of the rectangle is %d", perimeter);
    return 0;
}