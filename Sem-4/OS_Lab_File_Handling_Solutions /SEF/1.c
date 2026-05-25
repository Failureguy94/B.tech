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
    { // child (new process)
        printf("hello, I am child (pid:%d)\n", (int)getpid());
    }
    else
    { // parent goes down this path (main)
        printf("hello, I am parent of %d (pid:%d)\n",
               id, (int)getpid());
    }
    return 0;
}