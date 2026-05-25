
/* Q3: Space separated names to comma separated */
#include <fcntl.h>
#include <unistd.h>

int main(){
    int fd=open("names.txt",O_RDONLY);
    int out=open("output.txt",O_WRONLY|O_TRUNC);
    char c;
    while(read(fd,&c,1)>0){
        if(c==' ')
            write(out,",",1);// replace
        else
            write(out,&c,1); // as it is 
    }
    close(fd);
    close(out);
    return 0;
}
