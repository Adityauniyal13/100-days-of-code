#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp;
    char name[100];
    int ch,chars=0,words=0,lines=0,inWord=0;

    scanf("%99s",name);
    fp=fopen(name,"r");
    if(fp==NULL) return 1;

    while((ch=fgetc(fp))!=EOF){
        chars++;
        if(ch=='\n') lines++;

        if(isspace(ch)) inWord=0;
        else if(!inWord){
            words++;
            inWord=1;
        }
    }

    printf("Characters = %d\nWords = %d\nLines = %d",
           chars,words,lines);
    fclose(fp);
    return 0;
}