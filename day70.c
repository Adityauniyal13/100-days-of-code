#include <stdio.h>
#include <ctype.h>
int main() {
    char s[300];
    int i,newSentence=1;
    fgets(s,sizeof(s),stdin);

    for(i=0;s[i];i++){
        if(isalpha(s[i])){
            if(newSentence){
                s[i]=toupper(s[i]);
                newSentence=0;
            } else
                s[i]=tolower(s[i]);
        }
        if(s[i]=='.'||s[i]=='!'||s[i]=='?')
            newSentence=1;
    }

    printf("%s",s);
    return 0;
}