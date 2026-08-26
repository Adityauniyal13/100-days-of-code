//Write a program to take a number as input and print its equivalent binary representation.
#include <stdio.h>
int main() {
    int n, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("The binary representation of %d is: ", n);
    if (n == 0) {
        printf("0");
    } else {
        for (i = 31; i >= 0; i--) {
            if ((n >> i) & 1) {
                printf("1");
            } else {
                printf("0");
            }
        }
    }
    printf("\n");
    return 0;
}