
/* Q7: Find and replace word */
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <stdio.h>

int main(){
    char find[50], rep[50];
    printf("Find: "); scanf("%s",find);
    printf("Replace: "); scanf("%s",rep);
    int fd=open("input.txt",O_RDONLY);
    int out=open("out.txt",O_WRONLY|O_TRUNC);
    char buf[1024];
    int n=read(fd,buf,sizeof(buf)-1);
    buf[n]='\0';
    char *p=buf;
    while(*p){
        if(strncmp(p,find,strlen(find))==0){ // finding find from starting pointer as p
            write(out,rep,strlen(rep));
            p+=strlen(find);
        }else{
            write(out,p,1);
            p++;
        }
    }
    close(fd);
    close(out);
    return 0;
}
