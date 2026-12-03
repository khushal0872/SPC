// Is the Array Sorted
// Problem Statement

// Write a recursive function int isSorted(int arr[], int n) that returns 1 if the first n elements are in non-decreasing order (equal neighbours are allowed), otherwise 0. No loops are allowed inside isSorted().

// Input Format: Line 1: n. Line 2: n space-separated integers.

// Output Format: Sorted or Not Sorted

// Constraints: 1 ≤ n ≤ 1000; -10⁶ ≤ arr[i] ≤ 10⁶

// Sample Input

// 5
// 1 3 3 7 9
// Sample Output

// Sorted

#include <stdio.h>
int isSorted(int array[],int a){
    if(a<=1){
        return 1;
    }
    if(array[a-1]>=array[a-2]){
        isSorted(array,a-1);
    }
    else{
        return 0;
    }
}
int main()
{int a;
 scanf("%d",&a);
 int array[a];
 for(int i=0;i<a;i++){
     scanf("%d",&array[i]);
 }
 int new=isSorted(array,a);
    if(new==1){
        printf("Sorted");
    }
     else{
         printf("Not Sorted");
     }
    return 0;
}
