#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
int main(int argc, char *argv[])
{
    printf("hello world (pid:%d)\n", (int)getpid());
    int id = fork();
    if (id < 0)
    { 
        fprintf(stderr, "fork failed\n");

        exit(1);
    }
    else if (id == 0)
    {
        printf("hello, I am child (pid:%d)\n", (int)getpid());
    }
    else
    {
        printf("hello, I am parent of %d (pid:%d)\n",
               id, (int)getpid());
    }
    return 0;
}