#include <stdio.h>
int main() {
    FILE *fp;
    char name[100];
    int age;

    fp=fopen("info.txt","w");
    if(fp==NULL) return 1;

    fgets(name,sizeof(name),stdin);
    scanf("%d",&age);

    fprintf(fp,"Name: %sAge: %d\n",name,age);
    fclose(fp);

    printf("Data successfully saved.");
    return 0;
}