//Write a program to input two numbers and display their sum, difference, product, and quotient.
#include <stdio.h>
int main()
{
    printf("the number are:");
    int m;
    int n;
    scanf("%d%d",&m,&n);
    int sum=m+n;
    printf("the sume of the number %d", sum);
    int difference = m-n;
    printf("\nthe difference of the number %d", difference);
    int product = m*n;
    printf("\nthe product of the number %d", product);
    float quotient = (float)m/n;
    printf("\nthe quotient of the number %.2f", quotient);
    return 0;
}