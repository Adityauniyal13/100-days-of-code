#include <stdio.h>
int main() {
    enum Light {RED,YELLOW,GREEN};
    enum Light light;

    int x;
    scanf("%d",&x);
    light=x;

    switch(light){
        case RED: printf("Stop"); break;
        case YELLOW: printf("Wait"); break;
        case GREEN: printf("Go"); break;
        default: printf("Invalid");
    }
    return 0;
}