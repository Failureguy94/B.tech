#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
int main(){
    int pid=fork();
    if(pid==0){
        printf("Child prcoess:hello World\n");
    }
    else if(pid>0){
        sleep(24);
        // printf("Parent process:good bye\n");
    }
}