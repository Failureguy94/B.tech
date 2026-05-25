/* Q1: Read integers from int1.txt and int2.txt, sort, append to sorted.txt */
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

void sort(int a[], int n){
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)
            if(a[j]>a[j+1]){
                int t=a[j]; a[j]=a[j+1]; a[j+1]=t;
            }
}
int main(){
    char *files[]={"int1.txt","int2.txt"};
    int fd, out;
    char buf[1024];
    int arr[100], n, k;

    out=open("sorted.txt", O_WRONLY|O_APPEND|O_CREAT, 0644);
    for(int f=0;f<2;f++){
        fd=open(files[f],O_RDONLY);
        n=read(fd,buf,sizeof(buf)-1);
        buf[n]='\0';
        k=0;
        char *p=buf;
        while(*p){
            arr[k++]=atoi(p);
            while(*p && *p!=' ') p++;
            if(*p) p++;
        }
        sort(arr,k);
        write(out,"\n",1);
        for(int i=0;i<k;i++){
            int len=sprintf(buf,"%d ",arr[i]);
            write(out,buf,len);
        }
        close(fd);
    }
    close(out);
    return 0;
}
