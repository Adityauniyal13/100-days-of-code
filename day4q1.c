//Write a program to swap two numbers without using a third variable.
#include <stdio.h>
int main()
{
    int a;
    int b;
    printf("the number are:");
    scanf("%d%d",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("the value of a is %d",a);
    printf("\nthe value of b is %d",b);
    return 0;
}