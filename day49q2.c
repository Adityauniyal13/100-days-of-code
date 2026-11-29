#include <stdio.h>
#include <string.h>
int main() {
    char s[200],*last;
    int i;
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    last=strrchr(s,' ');
    if(!last){ printf("%s",s); return 0; }
    printf("%c. ",s[0]);
    for(i=1;&s[i]<last;i++)
        if(s[i-1]==' ') printf("%c. ",s[i]);
    printf("%s",last+1);
    return 0;
}