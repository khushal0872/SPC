/* Program 7: Right-Angled Number Triangle */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int i,j,a,count=0;
    scanf("%d",&a);
   for(i=1;i<=a;i++){
       for(j=1;j<=i;j++){
           printf("%d",j);
           if (j < i) {
                printf(" ");
            }
           count=count+1;
       }
       printf("\n");
   }
    printf("Total = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
