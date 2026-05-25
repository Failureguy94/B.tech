#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
int main(){
    int pid=fork();
    if(pid>0){
        sleep(24);
    }
    else if(pid==0){
        printf("Child became orphan\n");
    }
}