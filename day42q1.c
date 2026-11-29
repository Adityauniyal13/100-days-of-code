#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200],c;
    int i,v=0,con=0;
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++){
        c=tolower(s[i]);
        if(c>='a'&&c<='z'){
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u') v++;
            else con++;
        }
    }
    printf("Vowels = %d\nConsonants = %d",v,con);
    return 0;
}