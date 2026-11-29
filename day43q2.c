#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    int i,n,flag=1;
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    n=strlen(s);
    for(i=0;i<n/2;i++)
        if(s[i]!=s[n-1-i]) flag=0;
    printf(flag?"Palindrome":"Not Palindrome");
    return 0;
}