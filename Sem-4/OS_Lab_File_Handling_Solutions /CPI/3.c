#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/shm.h>
#include <sys/wait.h>
#include <ctype.h>
#include <string.h>

#define SIZE 1024

int main() {
    int shmid = shmget(IPC_PRIVATE, SIZE, 0666 | IPC_CREAT); // born 
    char *data = (char *)shmat(shmid, NULL, 0); // connect
    pid_t pid = fork();
    if (pid > 0) {
        // Process A
        strcpy(data, "Hello World from OS Lab");
        wait(NULL);
        printf("Final Output: %s\n", data);
        shmdt(data); // detach
        shmctl(shmid, IPC_RMID, NULL); // delete
    } else {
        // Process B
        sleep(1); // ensure A writes first
        for (int i = 0; data[i]; i++) {
            if (islower(data[i]))
                data[i] = toupper(data[i]);
            else if (isupper(data[i]))
                data[i] = tolower(data[i]);
        }
        shmdt(data); // detach
    }
}