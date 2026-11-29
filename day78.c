#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp;
    char name[100];
    int ch,v=0,c=0;

    scanf("%99s",name);
    fp=fopen(name,"r");
    if(fp==NULL) return 1;

    while((ch=fgetc(fp))!=EOF){
        ch=tolower(ch);
        if(ch>='a'&&ch<='z'){
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                v++;
            else c++;
        }
    }

    printf("Vowels = %d\nConsonants = %d",v,c);
    fclose(fp);
    return 0;
}