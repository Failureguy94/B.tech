
/* Q5: Count special characters */
#include <fcntl.h>
#include <unistd.h>
#include <ctype.h>
#include <stdio.h>

int main(){
    int fd=open("input.txt",O_RDONLY);
    char c;
    int count=0;
    while(read(fd,&c,1)>0){
        if(!isalnum(c) && c!=' ' && c!='\n')
            count++;
    }
    close(fd);
    printf("Special characters: %d\n",count);
    return 0;
}
