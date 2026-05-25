#include <bits/stdc++.h>
using namespace std;
int main(){
   int n;
    printf("Enter the n:");
    scanf("%d" ,&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the Element:");
      scanf("%d",&arr[i]);
    }
    int flag=1;
    for(int i=0;i<n;i++){
        flag=1;
        for(int j=i+1;j<n-i;j++){
        if(arr[i]>arr[j]){
             int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            flag=0;
        }
        }
         if(flag==1){
            break;
        }
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}