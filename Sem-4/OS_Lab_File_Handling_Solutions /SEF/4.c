#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <fcntl.h>
#include <sys/wait.h>
#include <sys/stat.h>
int main(int argc, char *argv[])
{
    int id = fork();
    if (id < 0)
    { 
        fprintf(stderr, "fork failed\n");
        exit(1);
    }
    else if (id == 0)
    {
        close(STDOUT_FILENO);
        open("./p4.output", O_CREAT | O_WRONLY | O_TRUNC, S_IRWXU);
        char *myargs[3];
        myargs[0] = strdup("wc"); 
        myargs[1] = strdup("p4.c");
        myargs[2] = NULL;        
        execvp(myargs[0], myargs);
    }
    else
    {
        int id_wait = wait(NULL);
    }
    return 0;
}