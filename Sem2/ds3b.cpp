#include <bits/stdc++.h>
using namespace std;
int main(){
   int n;
   int no_of_swaps_for_sorted_array=0;
   int no_of_Comparisons_for_sorted_array=0;
   int no_of_swaps_for_reversed_sorted_array=0;
   int no_of_Comparisons_for_reversed_sorted_array=0;
   int no_of_swaps_for_random_array=0;
   int no_of_Comparisons_for_random_array=0;
    printf("Enter the n:");
    int sorted_arr[10]=  {1,2,3,4,5,6,7,8,9,10};
    int reversed_arr[10]={10,9,8,7,6,5,4,3,2,1};
    int random_arr[10]=  {10,4,3,2,6,5,9,1,8,7};
    int flag1=1;
    int flag2=1;
    int flag3=1;
    //for already sorted array
    for(int i=0;i<10;i++){
        for(int j=i+1;j<10;j++){
            no_of_Comparisons_for_sorted_array++;
        if(sorted_arr[i]>sorted_arr[j]){
             int temp = sorted_arr[i];
                sorted_arr[i] = sorted_arr[j];
                sorted_arr[j] = temp;
            flag1=0;
            no_of_swaps_for_sorted_array++;
        }
        }
         if(flag1==1){
            break;
        }
    }
   //for reversed sorted array
    for(int i=0;i<10;i++){
        for(int j=i+1;j<10;j++){
            no_of_Comparisons_for_reversed_sorted_array++;
        if(reversed_arr[i]>reversed_arr[j]){
             int temp = reversed_arr[i];
                reversed_arr[i] = reversed_arr[j];
                reversed_arr[j] = temp;
            flag2=0;
            no_of_swaps_for_reversed_sorted_array++;
        }
        }
         if(flag2==1){
            break;
        }
    }
    //for any random array
     for(int i=0;i<10;i++){
        for(int j=i+1;j<10;j++){
            no_of_Comparisons_for_random_array++;
        if(random_arr[i]>random_arr[j]){
             int temp = random_arr[i];
                random_arr[i] = random_arr[j];
                random_arr[j] = temp;
            flag3=0;
            no_of_swaps_for_random_array++;
        }
        }
         if(flag3==1){
            break;
        }
    }
    printf("The Number of Swaps required for sorted array are: %d\n",no_of_swaps_for_sorted_array);
    printf("The Number of Swaps required for reversed sorted array are: %d\n",no_of_swaps_for_reversed_sorted_array);
    printf("The Number of Swaps required for a random array are: %d\n",no_of_swaps_for_random_array);
    printf("The Number of Comparisons required for sorted array are: %d\n",no_of_Comparisons_for_sorted_array);
    printf("The Number of Comparisons required for reversed sorted array are: %d\n",no_of_Comparisons_for_reversed_sorted_array);
    printf("The Number of Comparisons required for random array are: %d\n",no_of_Comparisons_for_random_array);
//------------------------------------------------------------------------------------>> Proof That Array Is being sorted
    // for(int i=0;i<10;i++){
    //     cout << sorted_arr[i]<<" ";
    // }
    // cout<< endl;
    // for(int i=0;i<10;i++){
    //     cout << reversed_arr[i]<<" ";
    // }
    // cout<< endl;
    // for(int i=0;i<10;i++){
    //     cout << random_arr[i]<<" ";
    // }
}