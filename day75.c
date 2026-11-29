#include <stdio.h>
int main() {
    FILE *fp;
    char file[100],text[300];

    scanf("%99s",file);
    getchar();
    fgets(text,sizeof(text),stdin);

    fp=fopen(file,"a");
    if(fp==NULL) return 1;

    fputs(text,fp);
    fclose(fp);

    printf("Text appended.");
    return 0;
}