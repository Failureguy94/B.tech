
/* Q2: Read every 3rd character from input files */
#include <fcntl.h>
#include <unistd.h>

int main(){
    char *files[]={"input1.txt","input2.txt"};
    int in,out;
    char c;
    out=open("output.txt", O_WRONLY | O_APPEND | O_CREAT, 0644);
    for(int f=0;f<2;f++){
        in=open(files[f],O_RDONLY); 
        int cnt=0;
        while(read(in,&c,1)>0){
            cnt++;
            if(cnt%3==0)
                write(out,&c,1); // output
        }
        write(out,"\n",1); // endl
        close(in);
    }
    close(out);
    return 0;
}
