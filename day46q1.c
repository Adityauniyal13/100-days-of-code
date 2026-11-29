#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200],c;
    int i;
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++){
        c=tolower(s[i]);
        if(c!='a'&&c!='e'&&c!='i'&&c!='o'&&c!='u')
            printf("%c",s[i]);
    }
    return 0;
}