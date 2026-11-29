#include <stdio.h>
#include <string.h>
int main() {
    char s[300],*p,*longest=NULL;
    int max=0;
    fgets(s,sizeof(s),stdin);
    p=strtok(s," \n");
    while(p){
        if(strlen(p)>max){
            max=strlen(p);
            longest=p;
        }
        p=strtok(NULL," \n");
    }
    if(longest) printf("%s",longest);
    return 0;
}