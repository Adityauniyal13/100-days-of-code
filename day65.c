#include <stdio.h>
#include <string.h>
int main() {
    char s[200],t[200];
    int f[26]={0},i;

    scanf("%199s%199s",s,t);
    if(strlen(s)!=strlen(t)){
        printf("Not Anagram");
        return 0;
    }

    for(i=0;s[i];i++){
        f[s[i]-'a']++;
        f[t[i]-'a']--;
    }
    for(i=0;i<26;i++)
        if(f[i]){
            printf("Not Anagram");
            return 0;
        }

    printf("Anagram");
    return 0;
}