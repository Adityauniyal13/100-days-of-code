#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200];
    int i,sp=0,d=0,special=0;
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i] && s[i]!='\n';i++){
        if(s[i]==' ') sp++;
        else if(isdigit(s[i])) d++;
        else if(!isalpha(s[i])) special++;
    }
    printf("Spaces = %d\nDigits = %d\nSpecial = %d",sp,d,special);
    return 0;
}