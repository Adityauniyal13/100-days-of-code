#include <stdio.h>
int main() {
    char s[200];
    int f[26]={0},i;
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++){
        if(s[i]>='a'&&s[i]<='z'){
            if(f[s[i]-'a']){
                printf("%c",s[i]);
                return 0;
            }
            f[s[i]-'a']++;
        }
    }
    printf("-1");
    return 0;
}