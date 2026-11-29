//Write a program to find the LCM of two numbers.

/*
Sample Test Cases:
Input 1:
4 5
Output 1:
20

Input 2:
7 3
Output 2:
21

*/
#include <stdio.h>

int main() {
    int a, b, lcm, hcf;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Find HCF using Euclidean algorithm
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    hcf = a;

    // Find LCM using the relationship: LCM * HCF = Product of two numbers
    lcm = (a * b) / hcf;

    printf("LCM: %d\n", lcm);
    return 0;
}