#include <bits/stdc++.h>
using namespace std;
int main() {
     int i, j;
   
     int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the Element:");
      scanf("%d",&arr[i]);
    }
    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++){

            if(arr[j] < arr[i]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    int k = 1;
    if (n <= 1){
      for (int i = 0; i < n; i++){
        cout << arr[i]<<" ";
      } }
    
    else{
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[i - 1]) {
            arr[k++] = arr[i];
        }
    }
    for (int i = 0; i < k; i++) 
        printf("%d ", arr[i]);
    
}


}