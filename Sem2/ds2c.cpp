#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
     int target_value;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    printf("Enter the target: ");
    
    scanf("%d",&target_value);
   
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the Element:");
      scanf("%d",&arr[i]);
    }
    int f=0;
    int flag=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
        if(arr[i]+arr[j]==target_value){
            f++;
            flag=1;
           cout << "Pair "<< f<<" :["<<arr[i]<<","<<arr[j]<<"]"<<endl;
        }
        }
    }
    if(flag==0){
        printf("No Valid Pairs Found");
    }
}