#include <bits/stdc++.h>
using namespace std;
int partitions(vector<int> arr,int low,int high){
   int pivot =arr[low];
   int i=low;
   int j=high;
   while(i<j){
    while(arr[i]<=pivot && i<=high-1){
        i++;
    }
    while(arr[i]>pivot && j>=low+1){
        j--;
    }
   if(i<j){
    swap(arr[i],arr[j]);
   } 
   
   }
   swap(pivot,arr[j]);
   return j;

}
void quicksort(vector<int> &arr,int low ,int high){
    if(low<high){
        int pindex= partitions( arr, low, high);
        quicksort(arr,low,pindex-1);
        quicksort(arr,pindex+1,high);
    }
}
vector<int> qs(vector<int> arr) {
    quicksort(arr, 0, arr.size() - 1);
    return arr;
}
int main(){
       vector<int> arr = {4, 6, 2, 5, 7, 9, 1, 3};
    int n = arr.size();
  arr = qs(arr);
 cout << "After Using quick sort: " << "\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
  
}


// #include <stdio.h>
// #include <stdlib.h>

// int comparisons = 0;
// int swaps = 0;

// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
//     swaps++;
// }

// int partition(int arr[], int low, int high, char pivot_type) {
//     int pivot;
//     int i, j;

//     if (pivot_type == 'F') {  
//         pivot = arr[low];
//     } else if (pivot_type == 'L') {  
//         pivot = arr[high];
//     } else if (pivot_type == 'M') {  
//         pivot = arr[(low + high) / 2];
//     } else {  
//         int mid = (low + high) / 2;
//         int random_index = mid + 2;
//         if (random_index > high) random_index = high;
//         swap(&arr[low], &arr[random_index]);  
//         pivot = arr[low];
//     }

//     i = low - 1;
//     for (j = low; j < high; j++) {
//         comparisons++;
//         if (arr[j] < pivot) {
//             i++;
//             swap(&arr[i], &arr[j]);
//         }
//     }
//     swap(&arr[i + 1], &arr[high]);
//     return (i + 1);
// }

// void quickSort(int arr[], int low, int high, char pivot_type) {
//     if (low < high) {
//         int pi = partition(arr, low, high, pivot_type);

//         quickSort(arr, low, pi - 1, pivot_type);
//         quickSort(arr, pi + 1, high, pivot_type);
//     }
// }

// void printArray(int arr[], int size) {
//     for (int i = 0; i < size; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
// }

// int main() {
//     int arr[] = {1, 8, 3, 9, 4, 5, 7,6,6,7,1,5,5,2,2,5,};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     char pivot_types[] = {'F', 'L', 'M', 'R'};  

//     for (int i = 0; i < 4; i++) {
//         comparisons = 0;
//         swaps = 0;
//         int arr_copy[n];
//         for (int j = 0; j < n; j++) {
//             arr_copy[j] = arr[j];  
//         }
        
//         printf("Pivot strategy: ");
//         if (pivot_types[i] == 'F') printf("First Element\n");
//         else if (pivot_types[i] == 'L') printf("Last Element\n");
//         else if (pivot_types[i] == 'M') printf("Middle Element\n");
//         else printf("Random Element (mid + 2)\n");

//         quickSort(arr_copy, 0, n - 1, pivot_types[i]);
//         printArray(arr_copy, n);
//         printf("Comparisons: %d\n", comparisons);
//         printf("Swaps: %d\n\n", swaps);
//     }

//     return 0;
// }
