#include <stdio.h>
int main() {
    int a[100],n,i,candidate=0,count=0,f=0;
    scanf("%d",&n);
    for(i=0;i<n;i++) scanf("%d",&a[i]);

    for(i=0;i<n;i++){
        if(count==0) candidate=a[i];
        count+=(a[i]==candidate)?1:-1;
    }

    for(i=0;i<n;i++)
        if(a[i]==candidate) f++;

    printf(f>n/2?"%d":"-1",candidate);
    return 0;
}