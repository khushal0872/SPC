// Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// A single line with the N elements of the reversed array, separated by single spaces.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 5
// 1 2 3 4 5
// Sample Output

// 5 4 3 2 1

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,i,m,j;
 scanf("%d",&a);
 int array[a];
 for(i=0;i<a;i++){
     scanf("%d",&array[i]);
 }
 j=a-1;
for(i=0;i<a;i++){
    printf("%d ",array[j]);
    j--;
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
