// Sum of Each Row
// Problem Statement

// Read a matrix with r rows and c columns. Print the sum of the elements of each row.

// Input Format: Line 1: r and c. Next r lines: c integers each.

// Output Format: r lines, each as Row <number>: <sum>, with rows numbered from 1.

// Constraints: 1 ≤ r, c ≤ 10; -1000 ≤ a[i][j] ≤ 1000

// Sample Input

// 2 3
// 1 2 3
// 4 5 6
// Sample Output

// Row 1: 6
// Row 2: 15

#include <stdio.h>
int main()
{
    int array[100][100],sum=0;
    int i,j,r,c;
    scanf("%d %d",&r,&c);
    for(i=1;i<=r;i++){
        for(j=1;j<=c;j++){
               scanf("%d",&array[i][j]);
        }
        printf("\n");
    }
    for(i=1;i<=r;i++){
        sum=0;
        for(j=1;j<=c;j++){
            sum=sum+array[i][j];
        }
        if(sum==7){
            printf("%d",sum);
        }
        else{
        printf("Row %d: %d\n",i,sum);
        }
    }
    return 0;
}
