/*
You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

Input Format

First line: an integer N.
Second line: N space-separated integers in non-decreasing order.
Output Format

First line: the number of unique elements K.
Second line: the K unique elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
1 1 2 2 2 3 4
Sample Output

4
1 2 3 4*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,i,k=0;
 scanf("%d",&a);
 int array[a];
 for(i=0;i<a;i++){
     scanf("%d",&array[i]);
 }
 int j=0;
 for(i=1;i<a;i++){
     if(array[j]==array[i]){
         continue;
     }
     else{
         j++;
         array[j]=array[i];
     }
 }
 printf("%d\n",j+1);
 for(i=0;i<=j;i++){
     printf("%d ",array[i]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
