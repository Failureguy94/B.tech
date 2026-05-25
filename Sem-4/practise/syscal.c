#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd;
    char buffer[200];
    fd = open("int.txt", O_RDONLY);
    if(fd == -1) {
        printf("File not found. Creating file and writing table of 5...\n");
        // create file
        fd = open("int.txt", O_WRONLY | O_CREAT, 0644);
        for(int i=1;i<=10;i++){
            char line[50];
            sprintf(line,"5 x %d = %d\n",i,5*i);
            write(fd,line,strlen(line));
        }
        close(fd);
    }
    // Open again for reading
    fd = open("int.txt", O_RDONLY);
    int n = read(fd, buffer, sizeof(buffer));
    printf("\nContents of int.txt:\n");
    write(1, buffer, n);   // write to terminal
    close(fd);
    return 0;
}

