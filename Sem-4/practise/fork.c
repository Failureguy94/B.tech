#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
int main(){
    int pid=fork();
    if(pid==0){
        printf("Child Process:hello Wolrd\n");
    }
    else if (pid<1){
        printf("gadbad\n");
    }
    else{
        wait(NULL);//wait for child process to finish
        printf("parent process:good bye\n");
    }
}
