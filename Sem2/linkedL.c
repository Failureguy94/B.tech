#include<stdio.h>
int main(){
    void print();
    struct Listnode{
        int data;
        struct Listnode *next;
    };
     
}
void print(struct Listnode *head){
    struct Listnode *cur =head;
    for(cur=head ;cur!=NULL;cur=cur->next){
        printf("%d",cur->data);
    }
}