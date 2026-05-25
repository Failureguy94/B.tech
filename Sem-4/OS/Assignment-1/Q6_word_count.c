
/* Q6: Count number of words */
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main(){
    int fd=open("input.txt",O_RDONLY);
    char c, prev=' ';
    int words=0;
    while(read(fd,&c,1)>0){
        if(prev==' ' && c!=' ' && c!='\n')
            words++;
        prev=c;
    }
    close(fd);
    printf("Words: %d\n",words);
    return 0;
}
