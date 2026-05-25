#include<stdio.h>

#define x 30
#define DEBUG 0

int a, b, c, d;

int main() {
    printf("Welcome to DPPL sessions\n");
    printf("Enter any two numbers \n");

    scanf("%d%d", &a, &b);

    c = a + b;
    c = c + x;

    printf("The sum of two numbers is %d \n", c);

    #undef x
    #define x 20

    d = c + x;

#ifdef DEBUG
    printf("debug:c = %d, d = %d\n", c, d);
#endif

    printf("The sum is %d \n", d);

    return 0;
}
