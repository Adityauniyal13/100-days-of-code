//Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>

int main() {
    int n, first, last, digits, swapped;
    printf("Enter a number: ");
    scanf("%d", &n);

    last = n % 10;
    digits = 0;
    int temp = n;
    while (temp != 0) {
        temp /= 10;
        digits++;
    }
    first = n / pow(10, digits - 1);
    swapped = last * pow(10, digits - 1) + (n % (int)pow(10, digits - 1)) / 10 * 10 + first;
    printf("Number after swapping first and last digit: %d\n", swapped);
    return 0;
}