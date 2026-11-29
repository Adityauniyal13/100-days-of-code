#include <stdio.h>
int main() {
    FILE *fp;
    int x,count=0;
    long long sum=0;

    fp=fopen("numbers.txt","r");
    if(fp==NULL) return 1;

    while(fscanf(fp,"%d",&x)==1){
        sum+=x;
        count++;
    }

    printf("Sum = %lld\n",sum);
    if(count)
        printf("Average = %.2f",(double)sum/count);

    fclose(fp);
    return 0;
}