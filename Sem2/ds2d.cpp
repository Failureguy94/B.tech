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
       for(int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++){

            if(arr[j] < arr[i]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
     
    int temp[n];
    for(int i=0;i<n;i++){
        temp[i]=arr[i];
    }
    int ct=0;
    int *low=&arr[0];
    int *high=&arr[n-1];
    for(int i=0;i<n;i++){
      if(i&1){
      temp[ct]=*low;
      low++;
      ct++;
      }
      else{
        temp[ct]=*high;
        high--;
        ct++;
      } 
}
 for(int i=0;i<n;i++){
    cout <<temp[i]<<" ";
    }
}