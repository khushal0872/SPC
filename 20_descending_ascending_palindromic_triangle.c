/* Program 20: Descending Ascending Palindromic Number Triangle */

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,i,j;
 scanf("%d",&a);
 for(i=1;i<=a;i++){
    for(j=i;j>=1;j--){
        printf("%d",j);
     }
     for(int k=2;k<=i;k++){
         printf("%d",k);
     }
     printf("\n");
 }
 /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
