#include <stdio.h>
int main() {
    enum Color {RED,GREEN,BLUE,YELLOW};
    char *name[]={"RED","GREEN","BLUE","YELLOW"};

    for(int i=RED;i<=YELLOW;i++)
        printf("%s = %d\n",name[i],i);

    return 0;
}