#include <stdio.h>
int main() {
    long long n;
    int f[10]={0},d,i,max=0,ans=0;
    scanf("%lld",&n);
    if(n<0) n=-n;
    if(n==0) f[0]=1;
    while(n){
        f[n%10]++;
        n/=10;
    }
    for(i=0;i<10;i++)
        if(f[i]>max){ max=f[i]; ans=i; }
    printf("%d",ans);
    return 0;
}