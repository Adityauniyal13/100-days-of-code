#include <stdio.h>
#include <string.h>
int main() {
    char a[100],b[100],temp[200];
    scanf("%99s%99s",a,b);
    if(strlen(a)!=strlen(b)){
        printf("Not Rotation");
        return 0;
    }
    strcpy(temp,a);
    strcat(temp,a);
    printf(strstr(temp,b)?"Rotation":"Not Rotation");
    return 0;
}