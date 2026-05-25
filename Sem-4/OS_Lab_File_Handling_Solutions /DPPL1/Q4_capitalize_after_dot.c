
/* Q4: Capitalize character after '.' */
#include <fcntl.h>
#include <unistd.h>
#include <ctype.h>

int main(){
    int fd=open("input.txt",O_RDONLY);
    int out=open("out.txt",O_WRONLY|O_TRUNC);
    char c, prev=0;
    while(read(fd,&c,1)>0){
        if(prev=='.' && islower(c)){
            c=toupper(c);
        }
        write(out,&c,1);
        prev=c;
    }
    close(fd);
    close(out);
    return 0;
}
