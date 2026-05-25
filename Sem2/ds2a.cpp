#include <bits/stdc++.h>
using namespace std;
int main(){
     
     int n;
     int k;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    printf("Enter the k: ");
    
    scanf("%d",&k);
   
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the Element:");
      scanf("%d",&arr[i]);
    }
   for(int j=0;j<k%n;j++){
      int temp=arr[n-1];
    for(int i=n-2;i>=0;i--){
        
        arr[i+1]=arr[i];
     }
    arr[0]=temp;
   }
   for(int i=0;i<n;i++){
    printf("%d " ,arr[i]);
   }

}