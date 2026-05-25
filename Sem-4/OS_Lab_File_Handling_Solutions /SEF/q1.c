#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    int x = 100;
    pid_t pid = fork(); 
    if (pid < 0)
    {
        printf("Fork failed!\n");
        return 1;
    }
    else if (pid == 0)
    {
        printf("Child Process:\n");
        printf("Initial value of x = %d\n", x);
        x = x + 50;
        printf("Modified value of x in child = %d\n", x);
    }
    else
    {
        // Parent process
        printf("Parent Process:\n");
        printf("Initial value of x = %d\n", x);

        x = x - 50; // modify x in parent
        printf("Modified value of x in parent = %d\n", x);
    }
    return 0;
}