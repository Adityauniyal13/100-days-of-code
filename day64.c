#include <stdio.h>
#include <string.h>
int main() {
    char s[500];
    int last[256],i,start=0,max=0,len;
    for(i=0;i<256;i++) last[i]=-1;

    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;

    for(i=0;s[i];i++){
        if(last[(unsigned char)s[i]]>=start)
            start=last[(unsigned char)s[i]]+1;
        last[(unsigned char)s[i]]=i;
        len=i-start+1;
        if(len>max) max=len;
    }
    printf("%d",max);
    return 0;
}