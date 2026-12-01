#include <stdio.h>

enum role
{
    ADMIN,
    USER,
    GUEST
};

int main()
{
    enum role r;
    int n;

    printf("0 Admin, 1 User, 2 Guest: ");
    scanf("%d",&n);

    r=n;

    if(r==ADMIN)
        printf("Welcome Admin");
    else if(r==USER)
        printf("Welcome User");
    else if(r==GUEST)
        printf("Welcome Guest");
    else
        printf("wrong role");

    return 0;
}