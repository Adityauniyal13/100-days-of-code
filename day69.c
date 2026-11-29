#include <stdio.h>
int main() {
    int n,a[100],seen[1000]={0},i;
    scanf("%d",&n);

    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(seen[a[i]]){
            printf("%d",a[i]);
            return 0;
        }
        seen[a[i]]=1;
    }
    return 0;
}