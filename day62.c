#include <stdio.h>
int main() {
    int a[100],n,i,current,max;
    scanf("%d",&n);
    for(i=0;i<n;i++) scanf("%d",&a[i]);

    current=max=a[0];
    for(i=1;i<n;i++){
        current=(current+a[i]>a[i])?current+a[i]:a[i];
        if(current>max) max=current;
    }
    printf("%d",max);
    return 0;
}