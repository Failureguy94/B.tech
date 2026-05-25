#include <bits/stdc++.h>
using namespace std;
int main() {
    int arr[10];
    int k,i, j, diff;
    printf("Enter 10 integers:\n");
    for(k = 0; k < 10; k++) {
        scanf("%d", &arr[k]);
    }

// BUbble sort
    for(i = 0; i < 10; i++) {
        for(j = i+1; j < 10; j++){

            if(arr[j] > arr[i]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for(int i=0;i<10;i++){
    cout <<arr[i]<<" ";
    }
cout << endl;
    
diff = arr[0]-arr[1];
    printf("The difference between the last element and second largest element is: %d\n", diff);

    return 0;
}