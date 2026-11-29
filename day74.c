#include <stdio.h>
int main() {
    FILE *src,*dest;
    char s[100],d[100];
    int ch;

    scanf("%99s%99s",s,d);
    src=fopen(s,"r");
    dest=fopen(d,"w");

    if(src==NULL||dest==NULL){
        printf("File error");
        return 1;
    }

    while((ch=fgetc(src))!=EOF)
        fputc(ch,dest);

    fclose(src);
    fclose(dest);
    printf("File copied.");
    return 0;
}