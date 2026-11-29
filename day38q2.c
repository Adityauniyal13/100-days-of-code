#include <stdio.h>
int main() {
    int a[20][20],n,i,j,flag=1;
    scanf("%d",&n);
    for(i=0;i<n;i++) for(j=0;j<n;j++) scanf("%d",&a[i][j]);
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            if(a[i][j]!=a[j][i]) flag=0;
    printf(flag?"Symmetric":"Not Symmetric");
    return 0;
}