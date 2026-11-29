#include <stdio.h>
int main() {
    enum Role {ADMIN,USER,GUEST};
    int role;
    scanf("%d",&role);

    switch(role){
        case ADMIN: printf("Welcome Admin"); break;
        case USER: printf("Welcome User"); break;
        case GUEST: printf("Welcome Guest"); break;
        default: printf("Invalid role");
    }
    return 0;
}